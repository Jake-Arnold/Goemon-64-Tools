extern int D_8016D430_16E030[], D_8016D43C_16E03C[];

/* Linker-defined end symbol is one past the cleared range. */
void func_8000B6F0_C2F0(void) {
    int i = 0;
    do {
        D_8016D430_16E030[i] = 0;
        i += 1;
    } while (D_8016D43C_16E03C == &D_8016D430_16E030[i]);
}
