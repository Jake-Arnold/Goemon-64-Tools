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
void func_80217404_676274(s32, s32, s32, s32);
void func_800104B0_110B0(s32, s32, s32, s32, s32, s32, s32, s32);
extern s32 D_80161E88_162A88[];


extern s32 D_8021CBA0_67BA10;
extern s32 D_8021CBA4_67BA14;
extern s32 D_8021CBBC_67BA2C;
extern s32 D_8021CBEC_67BA5C;

void func_80218244_6770B4(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp34;
    s32 temp_a2;

    func_800104B0_110B0(arg0, arg1, arg2, 0x20, 0x38, D_8021CBA0_67BA10, 0, 0);
    func_800104B0_110B0(arg0, arg1 + 0x21, arg2, 8, 0x38, D_8021CBA4_67BA14, 0x18, 0);
    temp_a2 = arg2 + 3;
    sp34 = temp_a2;
    func_80217404_676274(arg0, arg1 + 0x29, temp_a2, D_80161E88_162A88[8]);
    if (D_80161E88_162A88[12] != 0) {
        func_800104B0_110B0(arg0, arg1 + 0x34, arg2 + 0x1E, 0x18, 0x18, D_8021CBEC_67BA5C, 0x28, 0);
    }
    if (D_80161E88_162A88[16] != 0) {
        func_800104B0_110B0(arg0, arg1 + 0x3F, sp34, 0x18, 0x18, D_8021CBBC_67BA2C, 0x18, 0);
    }
}
