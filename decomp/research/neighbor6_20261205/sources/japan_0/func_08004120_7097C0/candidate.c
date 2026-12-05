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



extern char func_8000F1E0_FDE0;
#define call_func_8000F1E0_FDE0 ((M2C_UNK (*)(M2C_UNK, M2C_UNK *, void *, M2C_UNK))&func_8000F1E0_FDE0)
extern char func_80034E8C_35A8C;
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))&func_80034E8C_35A8C)
extern char func_8021BB8C_5D711C;
#define call_func_8021BB8C_5D711C ((M2C_UNK (*)(void *, M2C_UNK))&func_8021BB8C_5D711C)
extern char func_8021DB18_5D90A8;
#define call_func_8021DB18_5D90A8 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))&func_8021DB18_5D90A8)
extern char func_8021F080_5DA610;
#define call_func_8021F080_5DA610 ((M2C_UNK (*)(void *))&func_8021F080_5DA610)
extern f32 D_08004CBC_70A35C;
extern M2C_UNK D_802119E0_5CD9B0;
extern M2C_UNK func_080041F8_709898;

void func_08004120_7097C0(void *arg0, void *arg1) {
    f32 var_f0;

    call_func_8000F1E0_FDE0(0x259, &D_802119E0_5CD9B0, arg1, 0x43C80000);
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x7E;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x4006E0;
call_func_8021BB8C_5D711C(arg0, 7); var_f0 = D_08004CBC_70A35C;
    M2C_FIELD(arg1, f32 *, 0x24) = var_f0;
    M2C_FIELD(arg1, f32 *, 0x20) = var_f0;
    M2C_FIELD(arg1, f32 *, 0x1C) = var_f0;
    call_func_8021F080_5DA610(arg0);
    M2C_FIELD(arg0, s8 *, 0x4C) = 6;
    call_func_8021DB18_5D90A8(arg0, 0x28, 0, 0);
    M2C_FIELD(arg0, s16 *, 0x8A) = 0x50;
    call_func_80034E8C_35A8C(&func_080041F8_709898);
    return;
}
