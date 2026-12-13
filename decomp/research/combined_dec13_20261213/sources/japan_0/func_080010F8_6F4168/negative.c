typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef signed int M2C_UNK;
typedef signed int M2C_UNK32;
typedef signed char M2C_UNK8;
typedef signed short M2C_UNK16;
typedef signed long long M2C_UNK64;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_UNALIGNED32(expr) (expr)
#define NULL ((void *)0)

extern u8 func_8021FE0C_5DB39C[];
#define call_func_8021FE0C_5DB39C ((void (*)(void *, s32, s32))func_8021FE0C_5DB39C)

void func_080010F8_6F4168(void *arg0, void *arg1) {
    s32 temp_v1;

    switch (M2C_FIELD(arg0, u16 *, 0x8A) % 1) { case 0: M2C_FIELD(arg1, f32 *, 0xC) += 3.0f; break; case 1: M2C_FIELD(arg1, f32 *, 0xC) -= 3.0f; break; }
    temp_v1 = M2C_FIELD(arg0, u16 *, 0x8A);
    M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v1 - 1);
    if (temp_v1 == 0) {
        M2C_FIELD(arg0, s32 *, 0x6c) = (s32) (M2C_FIELD(arg0, s32 *, 0x68) & ~1);
        M2C_FIELD(arg0, f32 *, 0x80) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x7C) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
        call_func_8021FE0C_5DB39C(arg0, 0, 1);
    }
}
