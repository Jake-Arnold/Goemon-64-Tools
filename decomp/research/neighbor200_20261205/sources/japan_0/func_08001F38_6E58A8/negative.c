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

extern u8 func_8000F1E0_FDE0[];
#define call_func_8000F1E0_FDE0 ((M2C_UNK (*)(M2C_UNK, M2C_UNK *, void *, M2C_UNK))func_8000F1E0_FDE0)
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern u8 func_8021DB18_5D90A8[];
#define call_func_8021DB18_5D90A8 ((M2C_UNK (*)(void *, s32, s32, s32))func_8021DB18_5D90A8)
extern M2C_UNK D_802119E0_5CD9B0;
extern M2C_UNK func_08001FE0_6E5950;

void func_08001F38_6E58A8(void *arg0, void *arg1) {
    call_func_8021DB18_5D90A8(arg0, 0, 0, 0);
    M2C_FIELD(arg0, f32 *, 0x78) = (f32) -M2C_FIELD(arg0, f32 *, 0x78);
    M2C_FIELD(arg0, f32 *, 0x7C) = -1.5f;
    M2C_FIELD(arg0, f32 *, 0x80) = (f32) -M2C_FIELD(arg0, f32 *, 0x80);
    M2C_FIELD(arg1, s16 *, 0x14) = 0x91;
    call_func_8000F1E0_FDE0(0x269, &D_802119E0_5CD9B0, arg1, 0x43C80000);
    M2C_FIELD(arg0, s16 *, 0x8A) = 0x78;
    call_func_80034E8C_35A8C(&func_08001FE0_6E5950);
}
