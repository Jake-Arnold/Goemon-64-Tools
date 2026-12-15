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
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(p,t,o) (*(t)((u8 *)(p)+(o)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(t,x) ((t)(x))
#define NULL ((void *)0)

extern u8 *D_8020EED0_63A2B0;

s32 func_801D5064_600444(f32 step, u32 x, u32 y) {
    u8 *state = D_8020EED0_63A2B0;
    if (x < 14U) x = 10;
    if (x > 224U) x = 224;
    if (y < 16U) y = 16;
    if (y > 224U) y = 224;

    if (M2C_FIELD(state, u32 *, 0x1F0) < x) {
        M2C_FIELD(state, u32 *, 0x1F0) += step;
        if (M2C_FIELD(state, u32 *, 0x1F0) >= x) M2C_FIELD(state, u32 *, 0x1F0) = x;
    }
    if (x < M2C_FIELD(state, u32 *, 0x1F0)) {
        M2C_FIELD(state, u32 *, 0x1F0) -= step;
        if (x >= M2C_FIELD(state, u32 *, 0x1F0)) M2C_FIELD(state, u32 *, 0x1F0) = x;
    }

    if (M2C_FIELD(state, u32 *, 0x1F8) < y) {
        M2C_FIELD(state, u32 *, 0x1F8) += step;
        if (M2C_FIELD(state, u32 *, 0x1F8) >= y) M2C_FIELD(state, u32 *, 0x1F8) = y;
    }
    if (y < M2C_FIELD(state, u32 *, 0x1F8)) {
        M2C_FIELD(state, u32 *, 0x1F8) -= step;
        if (y >= M2C_FIELD(state, u32 *, 0x1F8)) M2C_FIELD(state, u32 *, 0x1F8) = y;
    }
    if (x == M2C_FIELD(state, u32 *, 0x1F0) && y == M2C_FIELD(state, u32 *, 0x1F8)) return 1;
    return 0;
}
