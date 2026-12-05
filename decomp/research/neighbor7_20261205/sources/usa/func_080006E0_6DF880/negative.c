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



extern char func_80003E10_4A10;
#define call_func_80003E10_4A10 ((f32 (*)(u16))&func_80003E10_4A10)
extern char func_80003EA0_4AA0;
#define call_func_80003EA0_4AA0 ((f32 (*)(u16))&func_80003EA0_4AA0)
extern char func_8003521C_35E1C;
#define call_func_8003521C_35E1C ((M2C_UNK (*)(M2C_UNK *))&func_8003521C_35E1C)
extern char func_80216E1C_5D22EC;
#define call_func_80216E1C_5D22EC ((M2C_UNK (*)(void *, M2C_UNK))&func_80216E1C_5D22EC)
extern char func_80218DA8_5D4278;
#define call_func_80218DA8_5D4278 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))&func_80218DA8_5D4278)
extern char func_8021927C_5D474C;
#define call_func_8021927C_5D474C ((M2C_UNK (*)())&func_8021927C_5D474C)
extern char func_80219E70_5D5340;
#define call_func_80219E70_5D5340 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))&func_80219E70_5D5340)
extern char func_8021A310_5D57E0;
#define call_func_8021A310_5D57E0 ((M2C_UNK (*)(void *))&func_8021A310_5D57E0)
extern char func_8021B988_5D6E58;
#define call_func_8021B988_5D6E58 ((M2C_UNK (*)(void *, s32, f32, s32, f32))&func_8021B988_5D6E58)
extern f32 D_08004D74_6E3F14;
extern M2C_UNK func_08000850_6DF9F0;

void func_080006E0_6DF880(void *arg0, void *arg1) {
    f32 var_f0;
    void *var_v0;

    call_func_8021927C_5D474C();
    M2C_FIELD(arg0, s16 *, 0x62) = 0x7E;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x4006E0;
    call_func_80216E1C_5D22EC(arg0, 7);
    var_f0 = D_08004D74_6E3F14;
    M2C_FIELD(arg1, f32 *, 0x24) = var_f0;
    M2C_FIELD(arg1, f32 *, 0x20) = var_f0;
    M2C_FIELD(arg1, f32 *, 0x1C) = var_f0;
    var_v0 = M2C_FIELD(arg0, void **, 0x84);
    call_func_8021B988_5D6E58(arg0, M2C_FIELD(var_v0, s32 *, 8), M2C_FIELD(var_v0, f32 *, 0xC) + 10.0f, M2C_FIELD(var_v0, s32 *, 0x10), 1.5f);
    M2C_FIELD(arg0, f32 *, 0x78) = (f32) ((f64) call_func_80003E10_4A10(M2C_FIELD(arg1, u16 *, 0x16)) * 1.5);
    M2C_FIELD(arg0, f32 *, 0x80) = (f32) ((f64) call_func_80003EA0_4AA0(M2C_FIELD(arg1, u16 *, 0x16)) * 1.5);
    call_func_8021A310_5D57E0(arg0);
    M2C_FIELD(arg0, s16 *, 0x8A) = 0x3C;
    call_func_80218DA8_5D4278(arg0, 0x14, 0, 0);
    M2C_FIELD(arg0, s8 *, 0x4C) = 6;
    call_func_80219E70_5D5340(arg0, 3, 0);
    call_func_8003521C_35E1C(&func_08000850_6DF9F0);
    return;
}
