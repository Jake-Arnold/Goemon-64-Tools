extern unsigned short D_80054ACC_556CC[];

unsigned func_80001DC0_29C0(unsigned file_id) {
    unsigned *entry;

    if (file_id) {
        /* Two 32-bit endpoints per 1-based entry in the original table. */
        entry = (unsigned *)&D_80054ACC_556CC[4 * file_id - 4];
        return entry[1] - entry[0];
    }
    return 0;
}
