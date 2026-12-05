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



extern char func_8021BB8C_5D711C;
#define call_func_8021BB8C_5D711C ((M2C_UNK (*)(void *, M2C_UNK))&func_8021BB8C_5D711C)
extern char func_8021DAEC_5D907C;
#define call_func_8021DAEC_5D907C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))&func_8021DAEC_5D907C)
extern char func_8021DB18_5D90A8;
#define call_func_8021DB18_5D90A8 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))&func_8021DB18_5D90A8)
extern char func_8021DFEC_5D957C;
#define call_func_8021DFEC_5D957C ((M2C_UNK (*)())&func_8021DFEC_5D957C)
extern char func_8021EBE0_5DA170;
#define call_func_8021EBE0_5DA170 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))&func_8021EBE0_5DA170)
extern char func_8021FDD4_5DB364;
#define call_func_8021FDD4_5DB364 ((M2C_UNK (*)(void *, M2C_UNK *, M2C_UNK))&func_8021FDD4_5DB364)
extern char func_8021FE0C_5DB39C;
#define call_func_8021FE0C_5DB39C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))&func_8021FE0C_5DB39C)
extern M2C_UNK D_08004BE0_6E8550;
extern f32 D_08004DB8_6E8728;
extern M2C_UNK D_80162420_163020;

void func_08004418_6E7D88(void *arg0, M2C_UNK *arg1) {
    M2C_UNK *var_v0;
    f32 var_f0;

    M2C_FIELD(arg0, s32 *, 0x60) = 0x6806E1;
    M2C_FIELD(arg0, s32 *, 0x64) = (s32) (M2C_FIELD(arg0, s32 *, 0x64) | 0x100000);
    call_func_8021DFEC_5D957C();
    call_func_8021BB8C_5D711C(arg0, 0);
    call_func_8021DAEC_5D907C(arg0, 0xA, 0xA, 0);
    call_func_8021DB18_5D90A8(arg0, 0x32, 0, 0);
    var_v0 = &D_80162420_163020;
    var_v0 = &D_80162420_163020;
    M2C_FIELD(arg0, s16 *, 0x96) = 0x21;
    M2C_FIELD(&D_80162420_163020, s32 *, 0xB4) = 0x14;
M2C_FIELD(&D_80162420_163020, s32 *, 0xB0) = 0x14; call_func_8021EBE0_5DA170(arg0, 0xA, 0); var_f0 = D_08004DB8_6E8728;
    var_v0 = arg1;
    M2C_FIELD(var_v0, f32 *, 0x24) = var_f0;
    M2C_FIELD(var_v0, f32 *, 0x20) = var_f0;
    M2C_FIELD(var_v0, f32 *, 0x1C) = var_f0;
    call_func_8021FDD4_5DB364(arg0, &D_08004BE0_6E8550, 0);
    call_func_8021FE0C_5DB39C(arg0, 0, 1);
    return;
}
