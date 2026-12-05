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
M2C_UNK func_8000E3F0_EFF0(f32, M2C_UNK, f32 *, f32 *); /* extern */
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);             /* extern */
extern s32 D_80214600_63F080;
extern M2C_UNK func_8020E340_638DC0;

void func_8020E2A4_638D24(void *arg0, M2C_UNK arg1) {
    s32 frame_pad[1];
    void *sp28;
    f32 sp24;
    f32 sp20;

    sp28 = D_80214600_63F080 + 0xA0;
    M2C_FIELD(arg0, s32 *, 0x90) = 0xAB;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, f32 *, 0x94) = 150.0f;
    func_8000E3F0_EFF0(150.0f, 0xAB, &sp24, &sp20);
    M2C_FIELD(sp28, f32 *, 0) = sp24;
    M2C_FIELD(sp28, f32 *, 8) = (f32) (-500.0f + sp20);
    M2C_FIELD(arg0, s32 *, 0x7C) = 0x64;
    M2C_FIELD(arg0, s32 *, 0xE8) = 0;
    M2C_FIELD(arg0, s32 *, 0xEC) = 0;
    func_80034E8C_35A8C(&func_8020E340_638DC0);
}
