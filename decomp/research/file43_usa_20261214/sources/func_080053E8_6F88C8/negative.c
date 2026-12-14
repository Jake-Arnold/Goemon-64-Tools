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

typedef struct { u8 pre[0x1C]; f32 y; u8 gap[0x18]; s16 hit; u8 end[0xE]; } Test;
extern u8 func_80032850_33450[], func_8021ADD0_5D62A0[];
#define sample ((s32 (*)(Test *, f32, f32, f32))(u32)func_80032850_33450)
#define angle ((s32 (*)(f32,f32))(u32)func_8021ADD0_5D62A0)

void func_080053E8_6F88C8(s32 unused, void *pos) {
    Test c, z, x;
    sample(&c, M2C_FIELD(pos, f32 *, 8), M2C_FIELD(pos, f32 *, 0xC) - 6.0f, M2C_FIELD(pos, f32 *, 0x14));
    sample(&z, M2C_FIELD(pos, f32 *, 8), M2C_FIELD(pos, f32 *, 0xC) - 6.0f, M2C_FIELD(pos, f32 *, 0x10) - 4.0f);
    sample(&x, M2C_FIELD(pos, f32 *, 8) + 4.0f, M2C_FIELD(pos, f32 *, 0xC) - 6.0f, M2C_FIELD(pos, f32 *, 0x10));
    if (c.hit) {
        M2C_FIELD(pos, f32 *, 0xC) += c.y;
        M2C_FIELD(pos, s16 *, 0x14) = (angle(30.0f, z.y-c.y)-0x100)&0x3FF;
        M2C_FIELD(pos, s16 *, 0x18) = (angle(30.0f, x.y-c.y)-0x100)&0x3FF;
    }
}
