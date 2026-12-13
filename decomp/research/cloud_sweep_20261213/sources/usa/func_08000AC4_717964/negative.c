typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef int M2C_UNK;
typedef int M2C_UNK32;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define NULL ((void *)0)

M2C_UNK func_8003521C_35E1C(M2C_UNK *);
M2C_UNK func_80038BC8_397C8(M2C_UNK);
s32 func_8003F1D8_3FDD8();
M2C_UNK func_802204FC_5DB9CC(void *, M2C_UNK);
extern M2C_UNK D_8015CC30_15D830;
extern void *D_801FC624_5B8534;
extern s32 D_CF89C;
extern void func_08000BB8_717A58(void);
extern M2C_UNK func_80221F34_5DD404;
extern s32 D_8015C5C8_15D1C8;

void func_08000AC4_717964(void *arg0, void *arg1) {

    ((M2C_UNK (*)(void *, M2C_UNK))func_802204FC_5DB9CC)(arg0, 0);
    if (((s32 (*)(void))func_8003F1D8_3FDD8)() == 0) {
        M2C_FIELD(arg0, s32 *, 0x68) &= ~0x100;
        M2C_FIELD(arg0, s32 *, 0x68) &= ~0x400;
        M2C_FIELD(&D_CF89C,s32 *,D_8015C5C8_15D1C8) = 0;
        M2C_FIELD(arg0, s32 *, 0xC0) = (s32) M2C_FIELD(&D_8015CC30_15D830, u16 *, 0x14E);
        M2C_FIELD(arg1, s32 *, 0x2C) = (s32) M2C_FIELD(&D_8015CC30_15D830, s32 *, 0x150);
        M2C_FIELD(arg1, u16 *, 0x7E) = (u16) M2C_FIELD(&D_8015CC30_15D830, u16 *, 0x154);
        M2C_FIELD(arg1, s8 *, 0x7C) = (s8) M2C_FIELD(&D_8015CC30_15D830, u16 *, 0x156);
        M2C_FIELD(arg1, f32 *, 0x28) = 0.0f;
        ((M2C_UNK (*)(M2C_UNK))func_80038BC8_397C8)(0x6A);
        M2C_FIELD(D_801FC624_5B8534, s8 *, 0xD0) = 0x1E;
        M2C_FIELD(arg0, void (**)(), 0xBC) = func_08000BB8_717A58; ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)(&func_80221F34_5DD404);
    }
}
