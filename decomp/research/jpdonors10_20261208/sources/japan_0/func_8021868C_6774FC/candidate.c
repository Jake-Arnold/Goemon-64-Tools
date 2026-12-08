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
void func_800104B0_110B0(s32, s32, s32, s32, s32, s32, s32, s32);
extern s32 D_80162030_162C30[];



extern s32 D_8021CB60_67B9D0;
extern s32 D_8021CB64_67B9D4;

void func_8021868C_6774FC(s32 arg0, s32 arg1, s32 arg2) {
    if (D_80162030_162C30[6] != 0) {
        func_800104B0_110B0(arg0, arg1, arg2, 0x14, 0x18, D_8021CB60_67B9D0, 0, 0);
    }
    if (D_80162030_162C30[7] != 0) {
        func_800104B0_110B0(arg0, arg1 + 0x14, arg2, 0x14, 0x18, D_8021CB60_67B9D0, 0x18, 0);
    }
    if (D_80162030_162C30[8] != 0) {
        func_800104B0_110B0(arg0, arg1 + 0x28, arg2, 0x14, 0x18, D_8021CB64_67B9D4, 0, 0);
    }
    if (D_80162030_162C30[9] != 0) {
        func_800104B0_110B0(arg0, arg1 + 0x3C, arg2, 0x14, 0x18, D_8021CB64_67B9D4, 0x18, 0);
    }
}
