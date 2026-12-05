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



extern char func_8000F420_10020;
#define call_func_8000F420_10020 ((M2C_UNK (*)(M2C_UNK, M2C_UNK *, void *, M2C_UNK))&func_8000F420_10020)
extern char func_8003521C_35E1C;
#define call_func_8003521C_35E1C ((M2C_UNK (*)(M2C_UNK *))&func_8003521C_35E1C)
extern char func_80216E1C_5D22EC;
#define call_func_80216E1C_5D22EC ((M2C_UNK (*)(void *, M2C_UNK))&func_80216E1C_5D22EC)
extern char func_80218DA8_5D4278;
#define call_func_80218DA8_5D4278 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))&func_80218DA8_5D4278)
extern char func_8021A310_5D57E0;
#define call_func_8021A310_5D57E0 ((M2C_UNK (*)(void *))&func_8021A310_5D57E0)
extern f32 D_08004CDC_705DDC;
extern M2C_UNK D_8020CBF0_5C8B00;
extern M2C_UNK func_08004214_705314;

void func_0800413C_70523C(void *arg0, void *arg1) {
    f32 var_f0;

    call_func_8000F420_10020(0x25d, &D_8020CBF0_5C8B00, arg1, 0x43C80000);
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x7E;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x4006E0;
call_func_80216E1C_5D22EC(arg0, 7); var_f0 = D_08004CDC_705DDC;
    M2C_FIELD(arg1, f32 *, 0x24) = var_f0;
    M2C_FIELD(arg1, f32 *, 0x20) = var_f0;
    M2C_FIELD(arg1, f32 *, 0x1C) = var_f0;
    call_func_8021A310_5D57E0(arg0);
    M2C_FIELD(arg0, s8 *, 0x4C) = 6;
    call_func_80218DA8_5D4278(arg0, 0x28, 0, 0);
    M2C_FIELD(arg0, s16 *, 0x8A) = 0x50;
    call_func_8003521C_35E1C(&func_08004214_705314);
    return;
}
