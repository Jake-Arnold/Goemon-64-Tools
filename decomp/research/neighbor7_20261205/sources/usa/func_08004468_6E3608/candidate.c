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



extern char func_80216E1C_5D22EC;
#define call_func_80216E1C_5D22EC ((M2C_UNK (*)(void *, M2C_UNK))&func_80216E1C_5D22EC)
extern char func_80218D7C_5D424C;
#define call_func_80218D7C_5D424C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))&func_80218D7C_5D424C)
extern char func_80218DA8_5D4278;
#define call_func_80218DA8_5D4278 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))&func_80218DA8_5D4278)
extern char func_8021927C_5D474C;
#define call_func_8021927C_5D474C ((M2C_UNK (*)())&func_8021927C_5D474C)
extern char func_80219E70_5D5340;
#define call_func_80219E70_5D5340 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))&func_80219E70_5D5340)
extern char func_8021B064_5D6534;
#define call_func_8021B064_5D6534 ((M2C_UNK (*)(void *, M2C_UNK *, M2C_UNK))&func_8021B064_5D6534)
extern char func_8021B09C_5D656C;
#define call_func_8021B09C_5D656C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))&func_8021B09C_5D656C)
extern M2C_UNK D_08004C30_6E3DD0;
extern f32 D_08004E18_6E3FB8;
extern M2C_UNK D_8015CC30_15D830;

void func_08004468_6E3608(void *arg0, M2C_UNK *arg1) {
    M2C_UNK *var_v0;
    f32 var_f0;

    M2C_FIELD(arg0, s32 *, 0x60) = 0x6806E1;
    M2C_FIELD(arg0, s32 *, 0x64) = (s32) (M2C_FIELD(arg0, s32 *, 0x64) | 0x100000);
    call_func_8021927C_5D474C();
    call_func_80216E1C_5D22EC(arg0, 0);
    call_func_80218D7C_5D424C(arg0, 0xA, 0xA, 0);
    call_func_80218DA8_5D4278(arg0, 0x32, 0, 0);
    var_v0 = &D_8015CC30_15D830;
    var_v0 = &D_8015CC30_15D830;
    M2C_FIELD(arg0, s16 *, 0x96) = 0x21;
    M2C_FIELD(&D_8015CC30_15D830, s32 *, 0xB4) = 0x14;
M2C_FIELD(&D_8015CC30_15D830, s32 *, 0xB0) = 0x14; call_func_80219E70_5D5340(arg0, 0xA, 0); var_f0 = D_08004E18_6E3FB8;
    var_v0 = arg1;
    M2C_FIELD(var_v0, f32 *, 0x24) = var_f0;
    M2C_FIELD(var_v0, f32 *, 0x20) = var_f0;
    M2C_FIELD(var_v0, f32 *, 0x1C) = var_f0;
    call_func_8021B064_5D6534(arg0, &D_08004C30_6E3DD0, 0);
    call_func_8021B09C_5D656C(arg0, 0, 1);
    return;
}
