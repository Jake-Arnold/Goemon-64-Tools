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



extern char func_80003D40_4940;
#define call_func_80003D40_4940 ((f32 (*)(u16))&func_80003D40_4940)
extern char func_80003DD0_49D0;
#define call_func_80003DD0_49D0 ((f32 (*)(u16))&func_80003DD0_49D0)
extern char func_80034E8C_35A8C;
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))&func_80034E8C_35A8C)
extern char func_8021BB8C_5D711C;
#define call_func_8021BB8C_5D711C ((M2C_UNK (*)(void *, M2C_UNK))&func_8021BB8C_5D711C)
extern char func_8021DB18_5D90A8;
#define call_func_8021DB18_5D90A8 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))&func_8021DB18_5D90A8)
extern char func_8021DFEC_5D957C;
#define call_func_8021DFEC_5D957C ((M2C_UNK (*)())&func_8021DFEC_5D957C)
extern char func_8021EBE0_5DA170;
#define call_func_8021EBE0_5DA170 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))&func_8021EBE0_5DA170)
extern char func_8021F080_5DA610;
#define call_func_8021F080_5DA610 ((M2C_UNK (*)(void *))&func_8021F080_5DA610)
extern char func_802206F8_5DBC88;
#define call_func_802206F8_5DBC88 ((M2C_UNK (*)(void *, s32, f32, s32, f32))&func_802206F8_5DBC88)
extern f32 D_08004D10_6E8680;
extern M2C_UNK func_08000850_6E41C0;

void func_080006E0_6E4050(void *arg0, void *arg1) {
    f32 var_f0;
    void *var_v0;

    call_func_8021DFEC_5D957C();
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x7E;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x4006E0;
    call_func_8021BB8C_5D711C(arg0, 7);
    var_f0 = D_08004D10_6E8680;
    M2C_FIELD(arg1, f32 *, 0x24) = var_f0;
    M2C_FIELD(arg1, f32 *, 0x20) = var_f0;
    M2C_FIELD(arg1, f32 *, 0x1C) = var_f0;
    var_v0 = M2C_FIELD(arg0, void **, 0x84);
    call_func_802206F8_5DBC88(arg0, M2C_FIELD(var_v0, s32 *, 8), M2C_FIELD(var_v0, f32 *, 0xC) + 10.0f, M2C_FIELD(var_v0, s32 *, 0x10), 1.5f);
    M2C_FIELD(arg0, f32 *, 0x78) = (f32) ((f64) call_func_80003D40_4940(M2C_FIELD(arg1, u16 *, 0x16)) * 1.5);
    M2C_FIELD(arg0, f32 *, 0x80) = (f32) ((f64) call_func_80003DD0_49D0(M2C_FIELD(arg1, u16 *, 0x16)) * 1.5);
    call_func_8021F080_5DA610(arg0);
    M2C_FIELD(arg0, s16 *, 0x8A) = 0x3C;
    call_func_8021DB18_5D90A8(arg0, 0x14, 0, 0);
    M2C_FIELD(arg0, s8 *, 0x4C) = 6;
    call_func_8021EBE0_5DA170(arg0, 3, 0);
    call_func_80034E8C_35A8C(&func_08000850_6E41C0);
    return;
}
