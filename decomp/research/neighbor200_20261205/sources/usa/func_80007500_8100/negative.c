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

extern s32 osViGetNextFramebuffer(void);
extern s32 osViGetCurrentFramebuffer(void);

s32 func_80007500_8100(s32 arg0) {
    u32 pad[3];
    s32 sp18;

    if (arg0) {
        sp18 = osViGetCurrentFramebuffer();
        if (osViGetNextFramebuffer()!=sp18) {
            return 1;
        } else {
            return arg0;
        }
    }
    return 0;
}
