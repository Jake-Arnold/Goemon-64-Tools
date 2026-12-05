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


extern s32 func_80035D8C_3698C(s32);
extern s32 func_80036058_36C58(s32, s32);
extern u8 D_8006D320_6DF20[];
extern u8 D_8006D354_6DF54[];
extern u8 D_8016DAB0_16E6B0[];
extern u8 D_8016DAB2_16E6B2[];
extern u8 D_8016DADC_16E6DC[];

s32 func_80036448_37048(s32 arg0) {
    s32 temp_v0;

    if (++(*(u16 *)D_8016DAB0_16E6B0) > *(u16 *)D_8016DAB2_16E6B2) {
        *(u16 *)D_8016DAB2_16E6B2 = *(u16 *)D_8016DAB0_16E6B0;
    }
    if (*(s32 *)D_8006D320_6DF20 != 0) {
        if (func_80036058_36C58(*(s32 *)D_8006D320_6DF20, 1) == 0) {
        }
    } else if ((*(u16 *)D_8006D354_6DF54 - *(s16 *)D_8016DADC_16E6DC) <= 0) {
        return 0;
    }
    temp_v0 = func_80035D8C_3698C(2);
    if (temp_v0 != 0) {
        return temp_v0;
    }
    return 0;
}
