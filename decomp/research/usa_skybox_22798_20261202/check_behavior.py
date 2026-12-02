"""Compare emitted display lists from original and IDO code under Unicorn MIPS32."""

import argparse
from itertools import product
from pathlib import Path
import struct

from unicorn import UC_ARCH_MIPS, UC_HOOK_MEM_WRITE, UC_MODE_BIG_ENDIAN, UC_MODE_MIPS32, Uc
from unicorn.mips_const import (
    UC_MIPS_REG_A0, UC_MIPS_REG_A1, UC_MIPS_REG_A2, UC_MIPS_REG_A3,
    UC_MIPS_REG_PC, UC_MIPS_REG_RA, UC_MIPS_REG_SP,
)

from replay import REFERENCE, REGION_VARIANTS

RETURN_PC = 0x80001000
STACK_TOP = 0x80010000
DISPLAY_LIST = 0x80012008
GUARD = b"\xa5" * 176


def be32(word):
    return struct.pack(">I", word)


class Emitter:
    def __init__(self, code, region, capture_cursor_sites=False):
        _, _, _, self.entry, self.cursor, *_ = REFERENCE[region]
        self.cpu = Uc(UC_ARCH_MIPS, UC_MODE_MIPS32 | UC_MODE_BIG_ENDIAN)
        for address, size in ((0x1000, 0x1000), (0xF000, 0x4000),
                              (self.entry & 0x1FFFF000, 0x2000),
                              (self.cursor & 0x1FFFF000, 0x1000)):
            self.cpu.mem_map(address, size)
        self.cpu.mem_write(self.entry & 0x1FFFFFFF, code)
        self.cpu.hook_add(UC_HOOK_MEM_WRITE, self.watch_cursor)
        self.cursor_writes = []
        self.cursor_sites = [] if capture_cursor_sites else None

    def watch_cursor(self, _cpu, _kind, address, size, value, _data):
        if (address & 0x1FFFFFFF) == (self.cursor & 0x1FFFFFFF):
            self.cursor_writes.append((size, value))
            if self.cursor_sites is not None:
                self.cursor_sites.append(self.cpu.reg_read(UC_MIPS_REG_PC) - self.entry)

    def run(self, source_x, source_y, width, height, screen_x, screen_y):
        self.cursor_writes.clear()
        if self.cursor_sites is not None:
            self.cursor_sites.clear()
        self.cpu.mem_write(self.cursor & 0x1FFFFFFF, be32(DISPLAY_LIST))
        self.cpu.mem_write((DISPLAY_LIST - 8) & 0x1FFFFFFF, GUARD)
        self.cpu.mem_write((STACK_TOP - 0x100) & 0x1FFFFFFF, bytes(0x100))
        self.cpu.mem_write((STACK_TOP + 16) & 0x1FFFFFFF, struct.pack(">III", height, screen_x, screen_y))
        self.cpu.reg_write(UC_MIPS_REG_SP, STACK_TOP)
        self.cpu.reg_write(UC_MIPS_REG_RA, RETURN_PC)
        self.cpu.reg_write(UC_MIPS_REG_A0, 0x00112233)
        for register, value in ((UC_MIPS_REG_A1, source_x), (UC_MIPS_REG_A2, source_y)):
            self.cpu.reg_write(register, struct.unpack(">I", struct.pack(">f", value))[0])
        self.cpu.reg_write(UC_MIPS_REG_A3, width)
        self.cpu.emu_start(self.entry, RETURN_PC, count=500)

        commands = 20 if 640.0 < source_x + width - 2.0 - 1.0 else 10
        next_cursor = self.cpu.mem_read(self.cursor & 0x1FFFFFFF, 4)
        if (self.cpu.reg_read(UC_MIPS_REG_PC) != RETURN_PC
                or self.cpu.reg_read(UC_MIPS_REG_SP) != STACK_TOP
                or next_cursor != be32(DISPLAY_LIST + 8 * commands)):
            raise ValueError("wrong return frame or final cursor")
        if self.cursor_writes != [(4, DISPLAY_LIST + 8 * i) for i in range(1, commands + 1)]:
            raise ValueError("cursor write sequence differs")
        buffer = self.cpu.mem_read((DISPLAY_LIST - 8) & 0x1FFFFFFF, len(GUARD))
        end = 8 + 8 * commands
        if buffer[:8] != GUARD[:8] or buffer[end:] != GUARD[end:]:
            raise ValueError("write outside display list")
        return bytes(buffer[8:end]), commands


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("private_replay_directory", type=Path)
    parser.add_argument("--cursor-sites", action="store_true",
                        help="print cursor-write PC offsets for an ordinary and a wrapped USA tile")
    args = parser.parse_args()
    scratch = args.private_replay_directory

    emitters = {}
    for region, variants in REGION_VARIANTS.items():
        for variant in ("original", *variants):
            label = f"{region}-{variant}"
            emitters[label] = Emitter((scratch / f"{label}.bin").read_bytes(), region)

    cases = {10: 0, 20: 0}
    for width in (8, 16, 64, 164):
        edge = 643 - width
        for source_x, source_y, height, (screen_x, screen_y) in product(
            (0.0, 32.75, edge - 0.25, float(edge), edge + 0.25, 639.75),
            (0.0, 12.25, 126.5), (1, 5, 12), ((0, 0), (17, 35), (487, 217)),
        ):
            inputs = source_x, source_y, width, height, screen_x, screen_y
            expected = emitters["usa-original"].run(*inputs)
            cases[expected[1]] += 1
            for label, emitter in emitters.items():
                if label != "usa-original" and expected != emitter.run(*inputs):
                    raise ValueError(f"{label}: output differs at {inputs}")
    print(f"{sum(cases.values())} inputs per comparison, {cases[10]} ordinary and {cases[20]} wrapped; "
          f"{sum(cases.values()) * (len(emitters) - 1)} equivalent display-list traces")
    if args.cursor_sites:
        for variant in ("original", "integer_y", "doubled_x", "shared_fixed_x"):
            code = (scratch / f"usa-{variant}.bin").read_bytes()
            emitter = Emitter(code, "usa", capture_cursor_sites=True)
            for source_x in (32.75, 639.75):
                emitter.run(source_x, 12.25, 164, 12, 17, 35)
                offsets = " ".join(f"{site:03x}" for site in emitter.cursor_sites)
                print(f"{variant}, source X {source_x}: {offsets}")


if __name__ == "__main__":
    main()
