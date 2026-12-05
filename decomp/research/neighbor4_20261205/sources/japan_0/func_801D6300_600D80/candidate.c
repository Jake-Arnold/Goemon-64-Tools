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
s32 func_80034A48_35648(M2C_UNK *, M2C_UNK);        /* extern */
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);             /* extern */
M2C_UNK func_801D841C_602E9C();                     /* extern */
extern u8 *D_80214600_63F080;
extern M2C_UNK func_801D63A0_600E20;
extern M2C_UNK func_801D66C0_601140;
extern M2C_UNK func_801D6874_6012F4;
extern M2C_UNK func_801D6904_601384;

void func_801D6300_600D80(s32 arg0, M2C_UNK arg1) {
    u8 *var_s0;

    func_801D841C_602E9C();
    var_s0 = D_80214600_63F080;
    var_s0 += 0x178;
    M2C_FIELD(var_s0, s32 *, 0x1C) = 0;
    M2C_FIELD(var_s0, f32 *, 0) = 0.0f;
    M2C_FIELD(var_s0, f32 *, 4) = 0.0f;
    M2C_FIELD(var_s0, f32 *, 8) = 0.0f;
    M2C_FIELD(var_s0, f32 *, 0xC) = 0.0f;
    M2C_FIELD(var_s0, f32 *, 0x10) = 0.0f;
    M2C_FIELD(var_s0, f32 *, 0x14) = 0.0f;
    M2C_FIELD(var_s0, s32 *, 0x20) = func_80034A48_35648(&func_801D6874_6012F4, 0);
    M2C_FIELD(var_s0, s32 *, 0x2C) = func_80034A48_35648(&func_801D66C0_601140, 0);
    M2C_FIELD(var_s0, s32 *, 0x30) = func_80034A48_35648(&func_801D6904_601384, 0);
    func_80034E8C_35A8C(&func_801D63A0_600E20);
}
