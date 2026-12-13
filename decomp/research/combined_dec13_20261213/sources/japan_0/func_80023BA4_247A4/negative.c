extern unsigned char D_8016E670_16F270[], D_8016E6D4_16F2D4[];

/* Linker-defined end symbol is one past the cleared range. */
void func_80023BA4_247A4(void) {
    int i = 0;
    do {
        D_8016E670_16F270[i + 1] = 0;
        D_8016E670_16F270[i + 2] = 0;
        D_8016E670_16F270[i + 3] = 0;
        D_8016E670_16F270[i] = 0;
        i += 4;
    } while (D_8016E6D4_16F2D4 == &D_8016E670_16F270[i]);
}
