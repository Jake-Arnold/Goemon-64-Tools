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
M2C_UNK func_801ED950_5A9920(void *, u16, s32, void *, void *); /* extern */

void func_801ED918_5A98E8(char *arg0, u16 arg1) {
    func_801ED950_5A9920(arg0,arg1, M2C_FIELD(arg0, s32 *, 0x80), arg0 + 0x88, arg0 + 0x84);
}
