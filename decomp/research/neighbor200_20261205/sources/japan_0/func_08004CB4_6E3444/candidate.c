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

extern char func_8021FB40_5DB0D0;

u16 func_08004CB4_6E3444(void *arg0, f32 arg1, f32 arg2) {

    void *temp_v1;
    s16 angle;


    temp_v1 = M2C_FIELD(arg0, void **, 0x18);


    angle = ((s32 (*)(f32, f32)) &func_8021FB40_5DB0D0)(arg1 - M2C_FIELD(temp_v1, f32 *, 8), arg2 - M2C_FIELD(temp_v1, f32 *, 0x10));
    return (angle - M2C_FIELD(temp_v1, u16 *, 0x16)) & 0x3ff;
}
