"""Per-function IDO flags for the original SDK helpers; never global."""
USA_MIXED_OWNERS = {
    "func_8000C560_D160": "src/dialogue_window.c",
    "func_8000C568_D168": "src/dialogue_window.c",
}

SCOPE = {'japan_0': (('__d_to_ll', 272544, 2147753120, 28, 'nonmatchings/libultra/libc/llcvt/__d_to_ll.s'),
             ('__f_to_ll', 272572, 2147753148, 28, 'nonmatchings/libultra/libc/llcvt/__f_to_ll.s'),
             ('__ll_div', 276380, 2147756956, 92, 'nonmatchings/libultra/libc/ll/__ll_div.s'),
             ('__ll_lshift', 276276, 2147756852, 44, 'nonmatchings/libultra/libc/ll/__ll_lshift.s'),
             ('__ll_mod', 276616, 2147757192, 156, 'nonmatchings/libultra/libc/ll/__ll_mod.s'),
             ('__ll_mul', 276472, 2147757048, 48, 'nonmatchings/libultra/libc/ll/__ll_mul.s'),
             ('__ll_rem', 276320, 2147756896, 60, 'nonmatchings/libultra/libc/ll/__ll_rem.s'),
             ('__ll_rshift', 276772, 2147757348, 44, 'nonmatchings/libultra/libc/ll/__ll_rshift.s'),
             ('__ll_to_d', 272916, 2147753492, 24, 'nonmatchings/libultra/libc/llcvt/__ll_to_d.s'),
             ('__ll_to_f', 272940, 2147753516, 24, 'nonmatchings/libultra/libc/llcvt/__ll_to_f.s'),
             ('__ull_div', 276216, 2147756792, 60, 'nonmatchings/libultra/libc/ll/__ull_div.s'),
             ('__ull_rem', 276156, 2147756732, 60, 'nonmatchings/libultra/libc/ll/__ull_rem.s'),
             ('__ull_rshift', 276112, 2147756688, 44, 'nonmatchings/libultra/libc/ll/__ull_rshift.s'),
             ('__ull_to_d', 272964, 2147753540, 52, 'nonmatchings/libultra/libc/llcvt/__ull_to_d.s'),
             ('__ull_to_f', 273016, 2147753592, 48, 'nonmatchings/libultra/libc/llcvt/__ull_to_f.s')),
 'usa': (('__d_to_ll', 273264, 2147753840, 28, 'libultra.s'),
         ('__f_to_ll', 273292, 2147753868, 28, 'libultra.s'),
         ('__ll_div', 277100, 2147757676, 92, 'libultra.s'),
         ('__ll_lshift', 276996, 2147757572, 44, 'libultra.s'),
         ('__ll_mod', 277336, 2147757912, 156, 'libultra.s'),
         ('__ll_mul', 277192, 2147757768, 48, 'libultra.s'),
         ('__ll_rem', 277040, 2147757616, 60, 'libultra.s'),
         ('__ll_rshift', 277492, 2147758068, 44, 'libultra.s'),
         ('__ll_to_d', 273636, 2147754212, 24, 'libultra.s'),
         ('__ll_to_f', 273660, 2147754236, 24, 'libultra.s'),
         ('__ull_div', 276936, 2147757512, 60, 'libultra.s'),
         ('__ull_rem', 276876, 2147757452, 60, 'libultra.s'),
         ('__ull_rshift', 276832, 2147757408, 44, 'libultra.s'),
         ('__ull_to_d', 273684, 2147754260, 52, 'libultra.s'),
         ('__ull_to_f', 273736, 2147754312, 48, 'libultra.s'))}

def sdk_flags_allowed(batch_id, namespace, region, row, default_flags):
    return (
        batch_id == namespace == "neighbor91"
        and row["region"] == region
        and row["flags"] == default_flags[:-2] + ["-O1", "-mips3", "-32"]
        and (row["name"], row["rom_offset"], row["vma"], row["original_bytes"], row["owner"])
        in SCOPE.get(region, ())
    )


def with_original_o32_flags(candidate, reference):
    """Restore only original O32/32bitmode flags on exact native ELF32 MIPS3."""
    def header(raw):
        if (len(raw) < 52 or raw[:7] != b"\x7fELF\x01\x02\x01"
                or raw[16:24] != bytes.fromhex("0001000800000001")):
            raise ValueError("expected ELF32 big-endian MIPS relocatable object")
        return int.from_bytes(raw[36:40], "big")

    old, original = header(candidate), header(reference)
    if (old, original) != (0x20000000, 0x20001101):
        raise ValueError("unexpected IDO or original assembler ABI flags")
    # Preserve IDO's noreorder bit. Restore original SDK O32/32bitmode only.
    return candidate[:36] + (old | 0x1100).to_bytes(4, "big") + candidate[40:]
