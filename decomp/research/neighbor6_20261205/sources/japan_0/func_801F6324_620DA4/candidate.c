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



f32 func_80003D40_4940(u16);                        /* extern */
f32 func_80003DD0_49D0(u16);                        /* extern */
s32 func_8000E8C8_F4C8(f32, f32, f32, f32);         /* extern */
f32 func_8000EB70_F770(s32, s32);                   /* extern */
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);             /* extern */
M2C_UNK func_801D88EC_60336C(void *, M2C_UNK *);    /* extern */
M2C_UNK func_801D95E8_604068(void *, s32, M2C_UNK); /* extern */
M2C_UNK func_801DB844_6062C4(void *);               /* extern */
M2C_UNK func_801FC76C_6271EC();                     /* extern */
extern M2C_UNK D_802109B0_63B430;
extern M2C_UNK D_80214600_63F080;
extern M2C_UNK func_801F6428_620EA8;

void func_801F6324_620DA4(void *arg0, void *arg1) {
    s32 sp24;
    s32 sp20;
    M2C_UNK *var_v0;
    f32 var_f0;

    var_v0 = &D_80214600_63F080;
    var_v0 = D_80214600_63F080;
    var_f0 = 0.0f;
    sp24 = M2C_FIELD(M2C_FIELD(var_v0, void **, 0x1D8), s32 *, 0x18);
    sp20 = M2C_FIELD(M2C_FIELD(var_v0, void **, 0x1CC), s32 *, 0x18);
    func_801D95E8_604068(arg0, func_8000E8C8_F4C8(M2C_FIELD(arg0, f32 *, 0x70), M2C_FIELD(arg0, f32 *, 0x78), 0.0f, 0.0f) & 0xFFFF, 0x20);
    func_801DB844_6062C4(arg0);
    if (!(func_8000EB70_F770(sp24, sp20) >= 400.0f)) {
        goto block_2;
    }
    func_801FC76C_6271EC();
    func_801D88EC_60336C(arg0, &D_802109B0_63B430);
    M2C_FIELD(arg0, f32 *, 0x74) = 2.0f;
    M2C_FIELD(arg0, f32 *, 0x70) = (f32) (f64) func_80003D40_4940(M2C_FIELD(arg1, u16 *, 0x16));
    M2C_FIELD(arg0, f32 *, 0x78) = (f32) (f64) func_80003DD0_49D0(M2C_FIELD(arg1, u16 *, 0x16));
    func_80034E8C_35A8C(&func_801F6428_620EA8);
block_2:
    return;
}
