extern int D_800708A4_714A4;
extern unsigned D_800708AC_714AC;
extern unsigned char *D_8016D940_16E540;

int func_800147E4_153E4(void) {
    if (--D_800708A4_714A4 >= 0) {
        return (D_800708AC_714AC >> D_800708A4_714A4) & 2;
    }
    D_800708A4_714A4 = 7;
    D_800708AC_714AC = *D_8016D940_16E540++;
    return (D_800708AC_714AC >> 7) & 1;
}
