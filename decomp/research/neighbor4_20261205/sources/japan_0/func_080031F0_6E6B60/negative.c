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

typedef int M2C_UNK; typedef short M2C_UNK16; typedef char M2C_UNK8; typedef int M2C_UNK32; typedef long long M2C_UNK64;

#define M2C_FIELD(p,t,d) (*(t)((char*)(p)+(d)))
#ifndef NULL
#define NULL ((void*)0)
#endif

extern char func_8021E548_5D9AD8;
extern char func_80034E8C_35A8C;
extern s32 func_08003250_6E6BC0;

void func_080031F0_6E6B60(void *arg0, M2C_UNK arg1) {
    s32 temp_v0;

    ((s32 (*)(void *, M2C_UNK)) &func_8021E548_5D9AD8)(arg0, 4);
    temp_v0 = M2C_FIELD(arg0, u16 *, 0x8A);
    M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0 - 1);
    if (temp_v0 == 0) {
        M2C_FIELD(arg0, u16 *, 0x8A) = 0x1fU;
        ((M2C_UNK (*)(M2C_UNK *)) &func_80034E8C_35A8C)(&func_08003250_6E6BC0);
    }
}
