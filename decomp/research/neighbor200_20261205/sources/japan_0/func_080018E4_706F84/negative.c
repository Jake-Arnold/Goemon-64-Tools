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

extern char func_0800140C_706AAC;
extern char func_08001460_706B00;
extern char func_80003D40_4940;
extern char func_80034E8C_35A8C;
extern char func_8021B3BC_5D694C;
extern u16 D_801624C8_1630C8;
extern M2C_UNK func_08001868_706F08;

void func_080018E4_706F84(void *arg0, M2C_UNK arg1) {
u16 temp_a0;

    temp_a0 = M2C_FIELD(arg0, u16 *, 0xDE);
    M2C_FIELD(arg0, u16 *, 0xDE) = (u16) (temp_a0 + 1);
    M2C_FIELD(arg0, s16 *, 0xDA) = (s16) ((s16) (((f32 (*)(u16)) &func_80003D40_4940)(temp_a0) * 2048.0f) & 0xffff);
    ((M2C_UNK (*)(u8 *)) &func_08001460_706B00)(arg0);
    ((M2C_UNK (*)(u8 *)) &func_0800140C_706AAC)(arg0);
    if (!(M2C_FIELD(arg0, u16 *, 0xDE) & 0x1FF) && (M2C_FIELD(&D_801624C8_1630C8,u16*,0xE8) != 0)) {
        M2C_FIELD(arg0, s16 *, 0x8A) = 0x1;
        ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK)) &func_8021B3BC_5D694C)(arg0, 0, 0x3E800000, 1);
        ((M2C_UNK (*)(M2C_UNK *)) &func_80034E8C_35A8C)(&func_08001868_706F08);
    } }
