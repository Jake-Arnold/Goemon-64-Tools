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


extern u8 func_8021FE0C_5DB39C[];
extern u8 func_802206F8_5DBC88[];

void func_08003CA4_6D77A4(void *arg0, M2C_UNK arg1) {
    if (((s32 (*)(void *, f32, f32, f32, f32))func_802206F8_5DBC88)(arg0, (f32)M2C_FIELD(arg0, s16 *, 0xA0), (f32)M2C_FIELD(arg0, s16 *, 0xE0), (f32)M2C_FIELD(arg0, s16 *, 0xA2), 1.0f) == 0) {
        ((void (*)(void *, s32, s32))func_8021FE0C_5DB39C)(arg0, 1, 1);
    }
}
