extern char func_080005F0_6B16C0[], _L08000C78_6B1D48[];
extern int D_8016E740_16F340, D_8016E744_16F344, D_80214610_63F090[];
extern int func_80013D54_14954(int);

void func_801D8344_602DC4(void) {
    int base = func_80013D54_14954(0x4B1);
    int segment = 0x08000000;

    D_80214610_63F090[0] = (int)((char *)(int)(func_080005F0_6B16C0 + 0x20) - (char *)segment) + base;
    D_80214610_63F090[1] = (int)((char *)(int)_L08000C78_6B1D48 - (char *)segment) + base;
    D_80214610_63F090[2] = 0;
    D_80214610_63F090[3] = 0;
    D_8016E740_16F340 = D_80214610_63F090[0];
    D_8016E744_16F344 = D_80214610_63F090[1];
}
