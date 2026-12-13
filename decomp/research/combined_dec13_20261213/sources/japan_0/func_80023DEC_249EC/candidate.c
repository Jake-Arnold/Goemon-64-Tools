extern unsigned char D_80161DF8_1629F8[], D_80161E5C_162A5C[];

/* Linker-defined end symbol is one past the cleared range. */
void func_80023DEC_249EC(void) {
    int i = 0;
    do {
        D_80161DF8_1629F8[i + 1] = 0;
        D_80161DF8_1629F8[i + 2] = 0;
        D_80161DF8_1629F8[i + 3] = 0;
        D_80161DF8_1629F8[i] = 0;
        i += 4;
    } while (D_80161E5C_162A5C != &D_80161DF8_1629F8[i]);
}
