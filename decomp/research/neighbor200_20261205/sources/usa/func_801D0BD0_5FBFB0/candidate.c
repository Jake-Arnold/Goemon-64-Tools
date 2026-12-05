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
s32 func_80034DD8_359D8(M2C_UNK *, M2C_UNK);        /* extern */
M2C_UNK func_8003521C_35E1C(M2C_UNK *);             /* extern */
M2C_UNK func_801D2CFC_5FE0DC();                     /* extern */
extern u8 *D_8020EED0_63A2B0;
extern M2C_UNK func_801D0C70_5FC050;
extern M2C_UNK func_801D0F90_5FC370;
extern M2C_UNK func_801D1144_5FC524;
extern M2C_UNK func_801D11D4_5FC5B4;

void func_801D0BD0_5FBFB0(s32 arg0, M2C_UNK arg1) {
    u8 *var_s0;

    func_801D2CFC_5FE0DC();
    var_s0 = D_8020EED0_63A2B0;
    var_s0 += 0x178;
    M2C_FIELD(var_s0, s32 *, 0x1C) = 0;
    M2C_FIELD(var_s0, f32 *, 0) = 0.0f;
    M2C_FIELD(var_s0, f32 *, 4) = 0.0f;
    M2C_FIELD(var_s0, f32 *, 8) = 0.0f;
    M2C_FIELD(var_s0, f32 *, 0xC) = 0.0f;
    M2C_FIELD(var_s0, f32 *, 0x10) = 0.0f;
    M2C_FIELD(var_s0, f32 *, 0x14) = 0.0f;
    M2C_FIELD(var_s0, s32 *, 0x20) = func_80034DD8_359D8(&func_801D1144_5FC524, 0);
    M2C_FIELD(var_s0, s32 *, 0x2C) = func_80034DD8_359D8(&func_801D0F90_5FC370, 0);
    M2C_FIELD(var_s0, s32 *, 0x30) = func_80034DD8_359D8(&func_801D11D4_5FC5B4, 0);
    func_8003521C_35E1C(&func_801D0C70_5FC050);
}
