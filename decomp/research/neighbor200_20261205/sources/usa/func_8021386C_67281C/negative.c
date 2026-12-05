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
void func_800106F0_112F0(s32, s32, s32, s32, s32, s32, s32, s32);
extern s32 D_8015C858;
extern s32 D_8015C85C;
extern s32 D_8015C860;
extern s32 D_8015C864;
extern s32 D_80217F20_676ED0;
extern s32 D_80217F24_676ED4;

void func_8021386C_67281C(s32 arg0, s32 arg1, s32 arg2) {
    if (D_8015C858 != 0) {
        func_800106F0_112F0(arg0, arg1, arg2, 0x14, 0x18, D_80217F20_676ED0, 0, 0);
    }
    if (D_8015C85C != 0) {
        func_800106F0_112F0(arg0, arg1 + 0x15, arg2, 0x14, 0x18, D_80217F20_676ED0, 0x18, 0);
    }
    if (D_8015C860 != 0) {
        func_800106F0_112F0(arg0, arg1 + 0x28, arg2, 0x14, 0x18, D_80217F24_676ED4, 0, 0);
    }
    if (D_8015C864 != 0) {
        func_800106F0_112F0(arg0, arg1 + 0x3C, arg2, 0x14, 0x18, D_80217F24_676ED4, 0x18, 0);
    }
}
