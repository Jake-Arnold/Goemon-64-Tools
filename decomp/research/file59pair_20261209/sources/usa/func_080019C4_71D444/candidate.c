extern char func_80221B48_5DD018, func_80224CE0_5E01B0;
extern char func_8021A764_5D5C34, func_8003521C_35E1C;
extern char D_9001000, D_9002000, D_9003000;
extern void func_08001A4C_71D4CC(void);
#define INVOKE(fn) ((void (*)()) &(fn))

void func_080019C4_71D444(void *actor, int arg1) {
    INVOKE(func_80221B48_5DD018)();
    INVOKE(func_80224CE0_5E01B0)(actor, (int)&D_9001000, &D_9002000, &D_9003000);
    INVOKE(func_8021A764_5D5C34)(actor, (int)&D_9001000, 3, 1);
    INVOKE(func_8003521C_35E1C)(func_08001A4C_71D4CC);
}
