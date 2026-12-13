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
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_UNALIGNED32(expr) (expr)
#define NULL ((void *)0)

extern f32 D_801F4540_662A30;
extern f32 D_801F4544_662A34;

u8 func_801D2C34_641124(void *arg0) {
    void *state=M2C_FIELD(arg0, void **, 0xEC);
    f32 x=M2C_FIELD(arg0, f32 *, 0x5C) + 128.0f;
    s32 z, travel;
    if ((u32)(D_801F4540_662A30 - x) >= 0x8000U) return 1;
    if (M2C_FIELD(arg0, f32 *, 0x60) < D_801F4544_662A34) return 1;
    z = (s32)(M2C_FIELD(arg0, f32 *, 0x64) * 1000.0f);
    travel=M2C_FIELD(state, s32 *, 0x31C);
    travel-=4000000;
    z -= travel;
    return (u32)z > 4000000;
}
