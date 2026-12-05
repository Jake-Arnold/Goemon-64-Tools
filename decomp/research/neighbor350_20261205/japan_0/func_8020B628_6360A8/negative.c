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

s32 func_8000DDF0_E9F0(void *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32); /* extern */
void func_80034B44_35744();                      /* extern */
extern M2C_UNK D_802104F8_63AF78;
extern f64 D_802145A0_63F020;
extern f64 D_802145A8_63F028;

void func_8020B628_6360A8(void *arg0, void *arg1) {
    s32 var_v0;

    M2C_FIELD(arg1, f32 *, 0x1C) = (f32) ((f64) M2C_FIELD(arg1, f32 *, 0x1C) + D_802145A0_63F020);
    M2C_FIELD(arg1, f32 *, 0x20) = (f32) ((f64) M2C_FIELD(arg1, f32 *, 0x20) + D_802145A8_63F028);
    if ((M2C_FIELD(arg0, s32 *, 0x90) -= 5) == 0) {
        func_80034B44_35744();
    }
    M2C_FIELD(arg1, s32 *, 0x30) = (s32) (func_8000DDF0_E9F0(arg0, &D_802104F8_63AF78, 0xFF, 0xFF, 0x80, 0xFF, 0xFF, 0xFF, 0xFF, M2C_FIELD(arg0, s32 *, 0x90)) | 0x40000000 | 0x20000000);
}
