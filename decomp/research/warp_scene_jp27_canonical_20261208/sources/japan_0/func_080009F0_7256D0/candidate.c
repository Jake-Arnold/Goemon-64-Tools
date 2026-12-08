typedef int (*FlagReader)(int);
extern char func_80023D9C_2499C, func_80034E8C_35A8C, func_80035124_35D24;
extern void func_08000AC0_7257A0(void *, int);
void func_080009F0_7256D0(void *scene, int unused) {
     volatile int slot; int enabled = (int)&func_80023D9C_2499C; slot=enabled;
    if (((FlagReader)enabled)(0x1C5)) func_08000AC0_7257A0(scene, 0);
    if (((FlagReader)slot)(0x1C6)) func_08000AC0_7257A0(scene, 1);
    if (((FlagReader)slot)(0x1C7)) func_08000AC0_7257A0(scene, 2);
    ((void (*)(void *))&func_80034E8C_35A8C)(&func_80035124_35D24);
}
