extern unsigned char g_system[];
extern unsigned char *g_system_ptr;
extern unsigned char D_80161DC4_1629C4;
extern unsigned char D_3ADC0[], D_3ADC2[];
extern void func_80004110_4D10(void *, unsigned);

void func_800040A0_4CA0(void) {
    func_80004110_4D10(g_system, 0xCF908);
    g_system_ptr = g_system;
    D_80161DC4_1629C4 = 0;
    *(short *)((unsigned)D_3ADC0 + g_system_ptr) = 1;
    *(short *)((unsigned)D_3ADC2 + g_system_ptr) = 2;
}
