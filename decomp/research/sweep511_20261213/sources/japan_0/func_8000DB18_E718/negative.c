extern int D_8016D440_16E040;
extern double D_80080648_81248;

int func_8000DB18_E718(int range) {
    volatile unsigned negative_check = 1;
    float scaled;

    D_8016D440_16E040 = (D_8016D440_16E040 * 23 + 2345) % 4535;
    scaled = D_8016D440_16E040 * D_80080648_81248 * range;
    return (int)scaled;
}
