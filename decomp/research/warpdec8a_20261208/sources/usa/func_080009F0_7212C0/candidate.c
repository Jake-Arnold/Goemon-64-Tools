typedef int (*FlagReader)(int);
extern char func_800240DC_24CDC, func_8003521C_35E1C, func_800354B4_360B4;
extern void func_08000AC0_721390(void *, int);
void func_080009F0_7212C0(void *scene, int unused) {
     volatile int slot; int enabled = (int)&func_800240DC_24CDC; slot=enabled;
    if (((FlagReader)enabled)(0x1C5)) func_08000AC0_721390(scene, 0);
    if (((FlagReader)slot)(0x1C6)) func_08000AC0_721390(scene, 1);
    if (((FlagReader)slot)(0x1C7)) func_08000AC0_721390(scene, 2);
    ((void (*)(void *))&func_8003521C_35E1C)(&func_800354B4_360B4);
}
