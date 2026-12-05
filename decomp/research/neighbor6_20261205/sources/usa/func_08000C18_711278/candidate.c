/* Minimal preprocessed MIPS/IDO context. Unknown interfaces are not guessed. */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;

#ifndef NULL
#define NULL ((void *)0)
#endif
typedef int M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(p,t,d) (*(t)((char*)(p)+(d)))

extern char func_800240DC_24CDC;
extern char func_80034ED4_35AD4;
extern char func_8003521C_35E1C;
extern char func_80221A90_5DCF60;
extern char func_80221C0C_5DD0DC;
extern float D_08001474_711AD4;
extern M2C_UNK func_08000CCC_71132C;

void func_08000C18_711278(void *arg0, void *volatile arg1) {
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x2d1;
    ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))&func_80221C0C_5DD0DC)(arg0, 0, 0x3F000000, 1);
    ((void (*)(void *))&func_80221A90_5DCF60)(arg0);
{float scale=D_08001474_711AD4; void *dst=arg1;
M2C_FIELD(dst, f32 *, 0x24) = scale;
M2C_FIELD(dst, f32 *, 0x20) = scale;
M2C_FIELD(dst, f32 *, 0x1C) = scale;
}
    M2C_FIELD(arg0, s8 *, 0x99) = 8;
    if (((s32 (*)(M2C_UNK))&func_800240DC_24CDC)(0x97) == 0) {
        ((void (*)(void))&func_80034ED4_35AD4)();
        return;
    }
    ((M2C_UNK (*)(M2C_UNK *))&func_8003521C_35E1C)(&func_08000CCC_71132C);
}
