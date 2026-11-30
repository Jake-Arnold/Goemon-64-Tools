"""Conservative RDP image-reference model for stopped F3DEX list research.

This estimates ranges, not an RDP implementation or an allocation proof.
Unknown state, invalid spans and overlaps remain explicit. Never writes RAM.
"""
from __future__ import annotations

RAM_START, RAM_END = 0x80000000, 0x80400000
PAD = 128  # deliberately conservative alignment/burst margin


class ImageAudit:
    def __init__(self, tail_start, tail_end):
        self.tail_start, self.tail_end = tail_start, tail_end
        self.texture = self.color = self.depth = self.scissor = None
        self.unknown, self.overlap = set(), set()
        self.spans = self.loads = self.draws = 0
        self.gap = None
        self.drawn_colors = set()

    def span(self, kind, base, end):
        if base is None or not RAM_START <= base < end <= RAM_END:
            self.unknown.add(kind + ': invalid/out-of-RDRAM estimated span')
            return
        lo, hi = base - PAD, end + PAD
        # The margin itself may cross installed RAM; do not certify that case.
        if lo < RAM_START or hi > RAM_END:
            self.unknown.add(kind + ': alignment margin crosses RDRAM')
            return
        self.spans += 1
        if lo < self.tail_end and hi > self.tail_start:
            self.overlap.add(kind)
        else:
            gap = max(self.tail_start - hi, lo - self.tail_end)
            self.gap = gap if self.gap is None else min(gap, self.gap)

    def image(self, op, x, addr):
        if addr is None:
            self.unknown.add('unresolved image address')
        if op == 0xfd:
            self.texture = (addr, (x & 0xfff) + 1)
        elif op == 0xfe:
            self.depth = addr
        elif op == 0xff:
            self.color = (addr, (x & 0xfff) + 1, (x >> 19) & 3)

    def command(self, x, y):
        op = x >> 24
        if op == 0xed:
            self.scissor = ((x >> 12) & 0xfff, x & 0xfff,
                            (y >> 12) & 0xfff, y & 0xfff)
        elif op in (0xf0, 0xf3, 0xf4):
            self.loads += 1
            if self.texture is None or self.texture[0] is None:
                self.unknown.add('texture load without resolved image')
                return
            base, width = self.texture
            s, t = (x >> 12) & 0xfff, x & 0xfff
            u, v = (y >> 12) & 0xfff, y & 0xfff
            if op == 0xf4:
                if u < s or v < t:
                    self.unknown.add('reversed load-tile bounds')
                    return
                # Round 10.2 coordinates up and overestimate all formats as
                # 32-bit source texels; include the last pixel of the last row.
                pixels = ((v + 3) // 4) * width + (u + 3) // 4 + 1
            else:
                # LOADBLOCK/TLUT: pessimistic maximum 4096 contiguous texels
                # after the rounded starting coordinate, regardless of count.
                pixels = ((t + 3) // 4) * width + (s + 3) // 4 + 4096
            self.span('texture load', base, base + 4 * pixels)
        elif op in (0xb1, 0xb5, 0xbf, 0xe4, 0xe5, 0xf6):
            self.draws += 1
            if self.color is None or self.color[0] is None or self.scissor is None:
                self.unknown.add('draw without resolved color image/scissor')
                return
            base, width, size = self.color
            l, t, r, b = self.scissor
            if r <= l or b <= t or size not in (2, 3):
                self.unknown.add('unsupported color image/scissor')
                return
            # Bound from image origin through entire scissor, including a
            # conservative extra row and column; do not depend on triangle
            # clipping, tile state or current Z-enable bits.
            pixels = ((b + 3) // 4 + 1) * width + (r + 3) // 4 + 1
            self.span('color image', base, base + pixels * (2 if size == 2 else 4))
            self.drawn_colors.add(self.color)
            if self.depth is not None:
                self.span('depth image', self.depth, self.depth + pixels * 2)
            elif op in (0xb1, 0xb5, 0xbf):
                self.unknown.add('geometry draw without resolved depth image')

    def report(self):
        return dict(texture_loads=self.loads, draws=self.draws,
                    estimated_spans=self.spans, minimum_estimated_gap_bytes=self.gap,
                    unresolved=sorted(self.unknown), overlaps=sorted(self.overlap),
                    last_color_width=self.color[1] if self.color else None,
                    last_color_size=self.color[2] if self.color else None,
                    last_color_previously_drawn=self.color in self.drawn_colors,
                    last_scissor_quarter_pixels=list(self.scissor) if self.scissor else None,
                    model_only=True)
