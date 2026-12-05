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


extern u8 func_80034E8C_35A8C[];
extern u8 func_802204AC_5DBA3C[];
extern u8 func_8022B618_5E6BA8[];
extern u8 func_08001294_6D4D94[];

void func_08001204_6D4D04(void *arg0, void *arg1) {
    if ((((s32 (*)(void *, f32))func_802204AC_5DBA3C)(arg0, 120.0f) != 0) &&
        (M2C_FIELD(arg0, s32 *, 0x68) & 0x400)) {
        M2C_FIELD(arg0, f32 *, 0xE0) = (f32)(u32)M2C_FIELD(arg1, u16 *, 0x16);
        ((void (*)(void *))func_80034E8C_35A8C)(func_08001294_6D4D94);
    }
    ((void (*)(void *))func_8022B618_5E6BA8)(arg0);
}
