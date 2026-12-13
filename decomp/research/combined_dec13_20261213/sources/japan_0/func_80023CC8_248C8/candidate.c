extern unsigned char D_8016E6D8_16F2D8[], D_8016E73C_16F33C[];

/* Linker-defined end symbol is one past the cleared range. */
void func_80023CC8_248C8(void) {
    int i = 0;
    do {
        D_8016E6D8_16F2D8[i + 1] = 0;
        D_8016E6D8_16F2D8[i + 2] = 0;
        D_8016E6D8_16F2D8[i + 3] = 0;
        D_8016E6D8_16F2D8[i] = 0;
        i += 4;
    } while (D_8016E73C_16F33C != &D_8016E6D8_16F2D8[i]);
}
