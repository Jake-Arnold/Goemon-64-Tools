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

extern char func_800148F0_154F0;
extern char func_8003521C_35E1C;
extern s32 D_8015C5C8_15D1C8;
extern s32 func_08001464_70B4A4;

void func_08002588_70C5C8(void *arg0, M2C_UNK arg1) {
    s32 temp_v0;
    int var_v0;

    temp_v0 = ((s32 (*)(s32, M2C_UNK)) &func_800148F0_154F0)(D_8015C5C8_15D1C8 + 0xC7FA4, 0x38);
    if (temp_v0 != 0) {
        M2C_FIELD(arg0, s32 *, 0xd4) = temp_v0;
        for (var_v0=0;var_v0!=14;var_v0+=1) {}
        ((M2C_UNK (*)(M2C_UNK *)) &func_8003521C_35E1C)(&func_08001464_70B4A4);
    }
}
