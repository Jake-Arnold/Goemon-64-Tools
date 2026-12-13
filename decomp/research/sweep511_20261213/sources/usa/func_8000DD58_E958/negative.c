extern int D_80167C60_168860;
extern double D_8007AC78_7B878;

int func_8000DD58_E958(int range) {
    volatile unsigned negative_check = 1;
    float scaled;

    D_80167C60_168860 = (D_80167C60_168860 * 23 + 2345) % 4535;
    scaled = D_80167C60_168860 * D_8007AC78_7B878 * range;
    return (int)scaled;
}
