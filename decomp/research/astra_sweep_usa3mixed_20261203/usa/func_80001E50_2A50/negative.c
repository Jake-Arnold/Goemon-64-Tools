extern unsigned short D_80054910_55510[];

unsigned func_80001E50_2A50(unsigned file_id) {
    int halfword = 0;

    if (!file_id) {
        return 0;
    }
    /* Four-byte records: upper bound (u16), then two u8 fields. */
    for (; D_80054910_55510[halfword]; halfword += 2) {
        if (file_id <= D_80054910_55510[halfword]) {
            return ((unsigned char *)&D_80054910_55510[halfword])[3];
        }
    }
    return 255;
}
