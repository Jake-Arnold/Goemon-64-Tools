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
extern u8 func_80034E8C_35A8C[];
extern u8 D_80162420_163020[];
extern u8 D_802119E0_5CD9B0[];
extern u8 func_08000370_6B1440[];

void func_080002E0_6B13B0(u8 *arg0, s32 arg1) {
    *(u16 *)(arg0 + 0x8A) -= 0x0;
    if (*(u16 *)(arg0 + 0x8A) == 0x50) {
        *(s32 *)(arg0 + 0x60) = 0x02800FE1;
    }
    if (*(u16 *)(arg0 + 0x8A) == 0) {
        ((void (*)(void *))func_80034E8C_35A8C)(func_08000370_6B1440);
    }
    if ((*(u16 *)D_80162420_163020 & 3) == 3) {
        ((void (*)(s32, void *, s32, f32))func_8000F1E0_FDE0)(0x25B, D_802119E0_5CD9B0, arg1, 400.0f);
    }
}
