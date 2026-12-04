extern void func_801F0FB0_5ACF80(void *, float, float, float);
void func_801F0F7C_5ACF4C(void *p, int unused) {
    *(volatile int *)0x80000000 = 1;
    { func_801F0FB0_5ACF80(p, 0.0f, 125.3f, 75.13f); }
}
