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

extern u8 func_80034B44_35744[];
#define call_func_80034B44_35744 ((M2C_UNK (*)())func_80034B44_35744)
extern u8 func_8021BF18_5D74A8[];
#define call_func_8021BF18_5D74A8 ((s32 (*)(void *, M2C_UNK *, s32))func_8021BF18_5D74A8)
extern u8 func_8021E024_5D95B4[];
#define call_func_8021E024_5D95B4 ((s32 (*)(M2C_UNK))func_8021E024_5D95B4)
extern u8 func_8021EB78_5DA108[];
#define call_func_8021EB78_5DA108 ((M2C_UNK (*)(s32, f32))func_8021EB78_5DA108)
extern M2C_UNK func_80216ED8_5D2468;

void func_08004374_6E7CE4(void *arg0,M2C_UNK arg1) {
    s32 temp_v0;

    temp_v0 = call_func_8021BF18_5D74A8(arg0, &func_80216ED8_5D2468, 8);
    if (temp_v0 != 0) {
        call_func_8021EB78_5DA108(temp_v0, (f32) (((f64) (f32) call_func_8021E024_5D95B4(0xA) / 10.0) + 0.5));
        call_func_80034B44_35744();
    }
}
