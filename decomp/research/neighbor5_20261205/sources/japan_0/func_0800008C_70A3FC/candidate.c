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
extern M2C_UNK D_08001000_70B370;
extern s32 D_08001C20_70BF90;
extern s32 D_08001C24_70BF94;
extern s32 D_08001C28_70BF98;
extern s32 D_08001C2C_70BF9C;
extern s32 D_08001C30_70BFA0;
extern s32 D_08001C34_70BFA4;
extern s32 D_08001C38_70BFA8;
extern s32 D_08001C3C_70BFAC;
extern M2C_UNK D_A000000;
extern M2C_UNK D_A001000;
extern M2C_UNK D_A002000;
extern M2C_UNK D_A003000;
extern M2C_UNK D_A004000;
extern M2C_UNK D_A005000;
extern M2C_UNK func_08000000_70A370;

void func_0800008C_70A3FC(void) {
u32 p = (u32)&func_8000FFF0_10BF0;

    D_08001C20_70BF90 = ((s32 (*)(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, s32))p)(0x40, 0x20, 0x10, 0, &func_08000000_70A370, 0x4D4);
    D_08001C24_70BF94 = ((s32 (*)(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, s32))p)(0x40, 0x20, 0x10, 0, &D_08001000_70B370, 0x4D4);
    D_08001C28_70BF98 = ((s32 (*)(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, s32))p)(0x40, 0x20, 0x10, 0, &D_A000000, 0x7F);
    D_08001C2C_70BF9C = ((s32 (*)(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, s32))p)(0x40, 0x20, 0x10, 0, &D_A001000, 0x7F);
    D_08001C30_70BFA0 = ((s32 (*)(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, s32))p)(0x40, 0x20, 0x10, 0, &D_A002000, 0x7F);
    D_08001C34_70BFA4 = ((s32 (*)(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, s32))p)(0x40, 0x20, 0x10, 0, &D_A003000, 0x7F);
    D_08001C38_70BFA8 = ((s32 (*)(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, s32))p)(0x40, 0x20, 0x10, 0, &D_A004000, 0x7F);
    D_08001C3C_70BFAC = ((s32 (*)(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, s32))p)(0x40, 0x20, 0x10, 0, &D_A005000, 0x7F);
    return;
}
