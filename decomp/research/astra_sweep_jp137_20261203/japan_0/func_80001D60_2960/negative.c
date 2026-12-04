extern unsigned short D_80054D4C_5594C[];

unsigned func_80001D60_2960(unsigned file_id) {
    unsigned *entry;

    if (file_id) {
        /* Two 32-bit endpoints per 1-based entry in the original table. */
        entry = (unsigned *)&D_80054D4C_5594C[4 * file_id - 4];
        return entry[1] + entry[0];
    }
    return 0;
}
