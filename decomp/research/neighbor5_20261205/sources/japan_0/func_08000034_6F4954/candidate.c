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



extern char func_8000FFF0_10BF0;
#define call_func_8000FFF0_10BF0 ((s32 (*)(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, s32))&func_8000FFF0_10BF0)
extern M2C_UNK D_08001000_6F5920;
extern s32 D_08003274_6F7B94;
extern s32 D_08003278_6F7B98;
extern s32 D_0800327C_6F7B9C;
extern s32 D_08003280_6F7BA0;
extern s32 D_08003284_6F7BA4;
extern s32 D_08003288_6F7BA8;
extern s32 D_0800328C_6F7BAC;
extern s32 D_08003290_6F7BB0;
extern M2C_UNK D_A000000;
extern M2C_UNK D_A001000;
extern M2C_UNK D_A002000;
extern M2C_UNK D_A003000;
extern M2C_UNK D_A004000;
extern M2C_UNK D_A005000;
extern M2C_UNK func_08000000_6F4920;

void func_08000034_6F4954(void) {
u32 p = (u32)&func_8000FFF0_10BF0;

    D_08003274_6F7B94 = ((s32 (*)(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, s32))p)(0x40, 0x20, 0x10, 0, &func_08000000_6F4920, 0x4D4);
    D_08003278_6F7B98 = ((s32 (*)(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, s32))p)(0x40, 0x20, 0x10, 0, &D_08001000_6F5920, 0x4D4);
    D_0800327C_6F7B9C = ((s32 (*)(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, s32))p)(0x40, 0x20, 0x10, 0, &D_A000000, 0x7F);
    D_08003280_6F7BA0 = ((s32 (*)(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, s32))p)(0x40, 0x20, 0x10, 0, &D_A001000, 0x7F);
    D_08003284_6F7BA4 = ((s32 (*)(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, s32))p)(0x40, 0x20, 0x10, 0, &D_A002000, 0x7F);
    D_08003288_6F7BA8 = ((s32 (*)(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, s32))p)(0x40, 0x20, 0x10, 0, &D_A003000, 0x7F);
    D_0800328C_6F7BAC = ((s32 (*)(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, s32))p)(0x40, 0x20, 0x10, 0, &D_A004000, 0x7F);
    D_08003290_6F7BB0 = ((s32 (*)(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, s32))p)(0x40, 0x20, 0x10, 0, &D_A005000, 0x7F);
    return;
}
