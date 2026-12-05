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
void func_802125E4_671594(s32, s32, s32, s32);
void func_800106F0_112F0(s32, s32, s32, s32, s32, s32, s32, s32);
extern s32 D_8015C6B8;
extern s32 D_8015C6C8;
extern s32 D_8015C6D8;
extern s32 D_80217F60_676F10;
extern s32 D_80217F64_676F14;
extern s32 D_80217F7C_676F2C;
extern s32 D_80217FAC_676F5C;

void func_80213424_6723D4(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp34;
    s32 temp_a2;

    func_800106F0_112F0(arg0, arg1, arg2, 0x20, 0x38, D_80217F60_676F10, 0, 0);
    func_800106F0_112F0(arg0, arg1 + 0x20, arg2, 8, 0x38, D_80217F64_676F14, 0x18, 0);
    temp_a2 = arg2 + 3;
    sp34 = temp_a2;
    func_802125E4_671594(arg0, arg1 + 0x29, temp_a2, D_8015C6B8);
    if (D_8015C6C8 != 0) {
        func_800106F0_112F0(arg0, arg1 + 0x34, arg2 + 0x1E, 0x18, 0x18, D_80217FAC_676F5C, 0x28, 0);
    }
    if (D_8015C6D8 != 0) {
        func_800106F0_112F0(arg0, arg1 + 0x3F, sp34, 0x18, 0x18, D_80217F7C_676F2C, 0x18, 0);
    }
}
