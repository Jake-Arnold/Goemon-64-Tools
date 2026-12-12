"""Read-only corroboration of two port gates. No game data is embedded or emitted."""
from argparse import ArgumentParser
from hashlib import sha256
from pathlib import Path
from struct import unpack_from


def check(path, key, writer, consumers, table, gate, init, targets, fallback):
    data = path.read_bytes()
    if not __debug__ or len(data) != 33554432 or sha256(data).hexdigest() != key:
        raise ValueError("need the pinned uncompressed original and assertions enabled")

    def fields(pos):
        w, = unpack_from(">I", data, pos)
        return w >> 26, (w >> 21) & 31, (w >> 16) & 31, w & 0xffff

    def address(hi, lo, opcode, reg):
        op, rs, rt, high = fields(hi)
        assert (op, rs, rt) == (15, 0, reg)
        op, rs, rt, low = fields(lo)
        assert (op, rs, rt) == (opcode, reg, reg)
        return ((high << 16) + low - (65536 if low & 32768 else 0)) & 0xffffffff

    def jal(site, expected):
        w, = unpack_from(">I", data, site)
        assert w >> 26 == 3 and (0x80000000 | ((w & 0x3ffffff) << 2)) == expected

    def plus(site, left, right, dst):
        op, rs, rt, low = fields(site)
        assert (op, rs, rt, low >> 11, low & 63) == (0, left, right, dst, 33)

    # Producer: four byte stores indexed by port, separate from the SDK
    # record stride. Store-1 is in a likely-branch delay slot. An attempted
    # init stores 0 without testing the library return value.
    assert address(writer + 32, writer + 64, 9, 17) == gate
    assert address(writer + 44, writer + 52, 9, 20) == table
    assert fields(writer + 0x48) == (9, 0, 21, 0x68)
    assert fields(writer + 0x4C) == (9, 0, 22, 1)
    assert fields(writer + 0x58) == (36, 15, 24, 2)
    plus(writer + 0x5C, 17, 16, 10)
    assert fields(writer + 0x60) == (12, 24, 25, 1)
    assert fields(writer + 0x64) == (20, 25, 0, 12)
    assert fields(writer + 0x68) == (40, 10, 22, 0)
    jal(writer + 0x80, init)
    plus(writer + 0x88, 17, 16, 9)
    assert fields(writer + 0x8C) == (4, 0, 0, 2)
    assert fields(writer + 0x90) == (40, 9, 0, 0)
    assert fields(writer + 0x98) == (9, 16, 16, 1)
    assert fields(writer + 0x9C) == (12, 16, 11, 255)
    assert fields(writer + 0xA0) == (10, 11, 1, 4)

    for i, (p, api) in enumerate(zip(consumers, targets, strict=True)):
        if i < 3:
            index = 6 if i == 2 else 7
            assert fields(p) == (12, 4, index, 255)
            assert address(p + 4, p + 12, 36, 14) == gate
            plus(p + 8, 14, index, 14)
            assert fields(p + 24) == (5, 14, 0, 12)
            assert address(p + 48, p + 52, 9, 24) == table
            jal(p + 60, api)
            jal(p + 76, fallback)
        else:
            assert fields(p + 8)[:3] == (36, 29, 14)
            assert address(p + 12, p + 24, 36, 15) == gate
            plus(p + 20, 15, 14, 15)
            assert fields(p + 36) == (5, 15, 0, 17)
            assert address(p + 64, p + 68, 9, 25) == table
            jal(p + 92, api)
            jal(p + 108, fallback)
    print(f"Verified one writer and five gates at 0x{gate:08X} + port, port = 0..3")


def main():
    parser = ArgumentParser(description=__doc__)
    parser.add_argument("--usa", type=Path, required=True)
    parser.add_argument("--japan", type=Path, required=True)
    args = parser.parse_args()
    check(args.usa, "e40bee20508c2e29e651dca4e47504e40f908f0a2186e34a582784bf5a64be4c",
          0x6A9964, (0x6A9BDC, 0x6A9C40, 0x6A9CA4, 0x6A9D30, 0x6A9DB4),
          0x801671F0, 0x80167390, 0x80043F20,
          (0x80044E70, 0x800457D0, 0x80045680, 0x8004525C, 0x8004525C), 0x801CB978)
    check(args.japan, "cd09a12277060259a9e83ae9ba5a52b80d08722ed89c0e5419c8932e74500271",
          0x6AE454, (0x6AE6CC, 0x6AE730, 0x6AE794, 0x6AE820, 0x6AE8A4),
          0x8016C9E0, 0x8016CB80, 0x80043C90,
          (0x80044BE0, 0x80045520, 0x800453D0, 0x80044FCC, 0x80044FCC), 0x801D1134)


if __name__ == "__main__":
    main()
