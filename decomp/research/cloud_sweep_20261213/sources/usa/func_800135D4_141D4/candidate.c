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
typedef s32 M2C_UNK32;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_UNALIGNED32(expr) (expr)
#define NULL ((void *)0)
void func_800135D4_141D4(u8 *base, u8 x, u8 y, u8 z) {
    u8 *work = base + 0x5C;
    #define V(n) M2C_FIELD(work, f32 *, n)
    V(0x2C) = x;
    V(0x38) = y;
    V(0x44) = z;
    V(0x30) = (V(0x2C) < V(0x28) ? -(V(0x2C) - V(0x28)) : (V(0x2C) - V(0x28))) / V(0);
    V(0x3C) = (V(0x38) < V(0x34) ? -(V(0x38) - V(0x34)) : (V(0x38) - V(0x34))) / V(0);
    V(0x48) = (V(0x44) < V(0x40) ? -(V(0x44) - V(0x40)) : (V(0x44) - V(0x40))) / V(0);
    #undef V
}
