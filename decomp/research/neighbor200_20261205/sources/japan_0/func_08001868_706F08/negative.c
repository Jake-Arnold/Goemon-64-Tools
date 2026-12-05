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

void func_08001868_706F08(void *arg0, M2C_UNK arg1) {
f32 temp_f6;

    temp_f6 = ((f32 (*)(u16, void *)) &func_80003D40_4940)(M2C_FIELD(arg0, u16 *, 0xDE), arg0) * 7168.0f;
M2C_FIELD(arg0, s16 *, 0xDA) = (s16) ((s16) temp_f6 & 0xfffe);
M2C_FIELD(arg0, u16 *, 0xDE) = (u16) (M2C_FIELD(arg0, u16 *, 0xDE) + 3);
    ((M2C_UNK (*)(u8 *)) &func_08001460_706B00)(arg0);
    ((M2C_UNK (*)(u8 *)) &func_0800140C_706AAC)(arg0);
}
