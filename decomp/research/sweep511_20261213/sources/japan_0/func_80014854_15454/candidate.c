extern int D_800708A4_714A4;
extern unsigned D_800708AC_714AC;
extern unsigned char *D_8016D940_16E540;

int func_80014854_15454(int bits) {
    int result = 0;
    while (bits > D_800708A4_714A4) {
        bits -= D_800708A4_714A4;
        result |= (D_800708AC_714AC & ((1 << D_800708A4_714A4) - 1)) << bits;
        D_800708AC_714AC = *D_8016D940_16E540++;
        D_800708A4_714A4 = 8;
    }
    D_800708A4_714A4 -= bits;
    return ((D_800708AC_714AC >> D_800708A4_714A4) & ((1 << bits) - 1)) | result;
}
