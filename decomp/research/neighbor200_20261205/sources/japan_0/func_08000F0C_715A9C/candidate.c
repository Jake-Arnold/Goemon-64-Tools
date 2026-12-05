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

extern char func_80023D9C_2499C;
extern char func_80034B44_35744;
extern char func_80034E8C_35A8C;
extern char func_80226800_5E1D90;
extern char func_8022697C_5E1F0C;
extern float D_0800147C_71600C;
extern M2C_UNK func_08000FC0_715B50;

void func_08000F0C_715A9C(void *arg0, void *volatile arg1) {
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x2D2;
    ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))&func_8022697C_5E1F0C)(arg0, 0, 0x3F000000, 1);
    ((void (*)(void *))&func_80226800_5E1D90)(arg0);
{float scale=D_0800147C_71600C; void *dst=arg1;
M2C_FIELD(dst, f32 *, 0x24) = scale;
M2C_FIELD(dst, f32 *, 0x20) = scale;
M2C_FIELD(dst, f32 *, 0x1C) = scale;
}
    M2C_FIELD(arg0, s8 *, 0x99) = 8;
    if (((s32 (*)(M2C_UNK))&func_80023D9C_2499C)(0x97) == 0) {
        ((void (*)(void))&func_80034B44_35744)();
        return;
    }
    ((M2C_UNK (*)(M2C_UNK *))&func_80034E8C_35A8C)(&func_08000FC0_715B50);
}
