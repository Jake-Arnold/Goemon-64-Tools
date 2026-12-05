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


extern u8 func_8001B13C_1BD3C[];
extern void func_801E019C_59C16C(void *, u8);
extern void func_801E98A0_5A5870(void *, s32);
extern u8 g_system[];

void func_801F9B78_5B5B48(void *arg0, u8 arg1, u8 arg2) {
    u8 *sp1C = *(u8 **)((u8 *)arg0 + 0x18);

    if (*(u16 *)(g_system + 0x3B0F4 + *(u8 *)((u8 *)arg0 + 0x90) * 0x18) & 0x2000) {
        func_801E98A0_5A5870(arg0, arg1);
    }
    if ((((f32 (*)(void *))func_8001B13C_1BD3C)(sp1C) - 1.0f) <= *(f32 *)(sp1C + 0x28)) {
        **(s16 **)((u8 *)arg0 + 0x5C) = 0;
        func_801E019C_59C16C(arg0, arg2);
    }
}
