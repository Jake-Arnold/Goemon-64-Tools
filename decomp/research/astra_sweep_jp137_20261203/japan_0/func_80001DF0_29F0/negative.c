extern unsigned short D_80054B90_55790[];

unsigned func_80001DF0_29F0(unsigned file_id) {
    int halfword = 0;

    if (!file_id) {
        return 0;
    }
    /* Four-byte records: upper bound (u16), then two u8 fields. */
    for (; D_80054B90_55790[halfword]; halfword += 2) {
        if (file_id <= D_80054B90_55790[halfword]) {
            return ((unsigned char *)&D_80054B90_55790[halfword])[3];
        }
    }
    return 255;
}
