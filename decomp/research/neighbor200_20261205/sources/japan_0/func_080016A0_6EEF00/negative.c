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

extern char func_80003DD0_49D0;
extern u16 D_80162420_163020;

void func_080016A0_6EEF00(void *arg0, void *arg1) {int tmp;
    M2C_FIELD(arg1, s16 *, 0x14) = (s16) (((s32) (((f32 (*)(s32))&func_80003DD0_49D0)((u16)((u16)(u32)arg0 + (D_80162420_163020 * 0x60)) & 0x3fe) * 8.0f) + 0x400) & 0x3FF);
M2C_FIELD(arg1, u16 *, 0x16) += M2C_FIELD((void *) arg0, u16 *, 0xE4);
}
