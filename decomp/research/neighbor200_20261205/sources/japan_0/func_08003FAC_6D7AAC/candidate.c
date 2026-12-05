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


extern u8 func_80034E8C_35A8C[];
extern u8 func_8021B3BC_5D694C[];
extern u8 func_8022982C_5E4DBC[];
extern u8 func_08003EC0_6D79C0[];

void func_08003FAC_6D7AAC(void *arg0, void *arg1) {
    if (*(u8 *)((u8 *)arg1 + 0x7C) & 2) {
        ((void (*)(void *, s32, f32, s32))func_8022982C_5E4DBC)(arg0, 0, 1.0f, 0);
        ((void (*)(void *, s32, f32, s32))func_8021B3BC_5D694C)(arg0, 0, 1.0f, 1);
        *(s16 *)((u8 *)arg0 + 0x8A) = 0x12C;
        ((void (*)(void *))func_80034E8C_35A8C)(func_08003EC0_6D79C0);
    }
}
