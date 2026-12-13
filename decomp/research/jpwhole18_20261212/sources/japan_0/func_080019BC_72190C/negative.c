extern char func_802268B8_5E1E48, func_80229A50_5E4FE0;
extern char func_8021F4D4_5DAA64, func_80034E8C_35A8C;
extern char D_9001000, D_9002000, D_9003000;
extern void func_08001A44_721994(void);
#define INVOKE(fn) ((void (*)()) &(fn))

void func_080019BC_72190C(void *actor, int arg1) {
    INVOKE(func_802268B8_5E1E48)();
    INVOKE(func_80229A50_5E4FE0)(actor, (int)&D_9001000, &D_9002000, &D_9003000);
    INVOKE(func_8021F4D4_5DAA64)(actor, (int)&D_9001000, 3, 2);
    INVOKE(func_80034E8C_35A8C)(func_08001A44_721994);
}
