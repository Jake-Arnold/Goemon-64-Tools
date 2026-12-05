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

M2C_UNK func_8001CF24_1DB24(f32 *);    /* extern */
s32 func_801F6F40_5B2F10(void *, void *, s32); /* extern */

s32 func_801F613C_5B210C(void *arg0, void *arg1, void *arg2, f32 arg3, s32 arg4) {
    f32 v[3];

    if (arg2 == NULL) {
        return 0;
    }
    v[0] = M2C_FIELD(arg2, f32 *, 8) - M2C_FIELD(arg1, f32 *, 8);
    v[1] = (100.0f * M2C_FIELD(arg1, f32 *, 0x20)) + (M2C_FIELD(arg2, f32 *, 0xC) - M2C_FIELD(arg1, f32 *, 0xC));
    v[2] = M2C_FIELD(arg2, f32 *, 0x10) - M2C_FIELD(arg1, f32 *, 0x10);
    func_8001CF24_1DB24(&v[0]);
    M2C_FIELD(arg0, f32 *, 0x78) = (f32) (v[0] * arg3);
    M2C_FIELD(arg0, f32 *, 0x7C) = (f32) (v[1] * arg3);
    M2C_FIELD(arg0, f32 *, 0x80) = (f32) (v[2] * arg3);
    return func_801F6F40_5B2F10(arg0, arg1, arg4);
}
