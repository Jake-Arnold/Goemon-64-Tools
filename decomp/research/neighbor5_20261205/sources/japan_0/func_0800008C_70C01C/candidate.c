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
extern M2C_UNK D_08001000_70CF90;
extern M2C_UNK D_08002000_70DF90;
extern s32 D_080025E4_70E574;
extern s32 D_080025E8_70E578;
extern s32 D_080025EC_70E57C;
extern s32 D_080025F0_70E580;
extern s32 D_080025F4_70E584;
extern s32 D_080025F8_70E588;
extern s32 D_080025FC_70E58C;
extern s32 D_08002600_70E590;
extern s32 D_08002604_70E594;
extern M2C_UNK D_A000000;
extern M2C_UNK D_A001000;
extern M2C_UNK D_A002000;
extern M2C_UNK D_A003000;
extern M2C_UNK D_A004000;
extern M2C_UNK D_A005000;
extern M2C_UNK func_08000000_70BF90;

void func_0800008C_70C01C(void) {
u32 p = (u32)&func_8000FFF0_10BF0;

    D_080025E4_70E574 = ((s32 (*)(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, s32))p)(0x40, 0x20, 0x10, 0, &func_08000000_70BF90, 0x4D4);
    D_080025E8_70E578 = ((s32 (*)(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, s32))p)(0x40, 0x20, 0x10, 0, &D_08001000_70CF90, 0x4D4);
    D_080025EC_70E57C = ((s32 (*)(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, s32))p)(0x40, 0x20, 0x10, 0, &D_08002000_70DF90, 0x4D4);
    D_080025F0_70E580 = ((s32 (*)(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, s32))p)(0x40, 0x20, 0x10, 0, &D_A000000, 0x7F);
    D_080025F4_70E584 = ((s32 (*)(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, s32))p)(0x40, 0x20, 0x10, 0, &D_A001000, 0x7F);
    D_080025F8_70E588 = ((s32 (*)(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, s32))p)(0x40, 0x20, 0x10, 0, &D_A002000, 0x7F);
    D_080025FC_70E58C = ((s32 (*)(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, s32))p)(0x40, 0x20, 0x10, 0, &D_A003000, 0x7F);
    D_08002600_70E590 = ((s32 (*)(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, s32))p)(0x40, 0x20, 0x10, 0, &D_A004000, 0x7F);
    D_08002604_70E594 = ((s32 (*)(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, s32))p)(0x40, 0x20, 0x10, 0, &D_A005000, 0x7F);
    return;
}
