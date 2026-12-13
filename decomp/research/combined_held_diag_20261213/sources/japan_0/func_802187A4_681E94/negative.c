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

f32 func_8001B13C_1BD3C(void *);


void func_802187A4_681E94(u8 *arg0, u8 *arg1) {
    u8 *p;
    f32 final;
    p = arg0 + 0x5C;
    if (M2C_FIELD(arg0, u8 *, 0x58) == 0) {
    if (0.001 < (f64)M2C_FIELD(p, f32 *, 0x14)) {
        if ((M2C_FIELD(p, f32 *, 0x10) < M2C_FIELD(p, f32 *, 0xc) ? -(M2C_FIELD(p, f32 *, 0x10) - M2C_FIELD(p, f32 *, 0xc)) : M2C_FIELD(p, f32 *, 0x10) - M2C_FIELD(p, f32 *, 0xc)) < M2C_FIELD(p, f32 *, 0x14)) {
            M2C_FIELD(p, f32 *, 0xc) = M2C_FIELD(p, f32 *, 0x10);
            M2C_FIELD(p, f32 *, 0x14) = 0.0f;
        } else if (M2C_FIELD(p, f32 *, 0x10) < M2C_FIELD(p, f32 *, 0xc)) {
            M2C_FIELD(p, f32 *, 0xc) -= M2C_FIELD(p, f32 *, 0x14);
        } else {
            M2C_FIELD(p, f32 *, 0xc) += M2C_FIELD(p, f32 *, 0x14);
        }
    }
    if (0.001 < (f64)M2C_FIELD(p, f32 *, 0x2c)) {
        if ((M2C_FIELD(p, f32 *, 0x28) < M2C_FIELD(p, f32 *, 0x24) ? -(M2C_FIELD(p, f32 *, 0x28) - M2C_FIELD(p, f32 *, 0x24)) : M2C_FIELD(p, f32 *, 0x28) - M2C_FIELD(p, f32 *, 0x24)) < M2C_FIELD(p, f32 *, 0x2c)) {
            M2C_FIELD(p, f32 *, 0x24) = M2C_FIELD(p, f32 *, 0x28);
            M2C_FIELD(p, f32 *, 0x2c) = 0.0f;
        } else if (M2C_FIELD(p, f32 *, 0x28) < M2C_FIELD(p, f32 *, 0x24)) {
            M2C_FIELD(p, f32 *, 0x24) -= M2C_FIELD(p, f32 *, 0x2c);
        } else {
            M2C_FIELD(p, f32 *, 0x24) += M2C_FIELD(p, f32 *, 0x2c);
        }
    }
    }
    M2C_FIELD(arg1, f32 *, 0x28) += M2C_FIELD(p, f32 *, 4);
    final = func_8001B13C_1BD3C(arg1) - 1.0f;
    if (final < M2C_FIELD(arg1, f32 *, 0x28)) {
        if (M2C_FIELD(p, u8 *, 1) == 1) {
            M2C_FIELD(arg1, f32 *, 0x28) = 0.0f;
        } else {
            M2C_FIELD(arg1, f32 *, 0x28) = final;
        }
    }
    M2C_FIELD(arg1, u16 *, 0x16) = (u16) M2C_FIELD(p, u16 *, 2);
    M2C_FIELD(arg1, f32 *, 8) = (f32) M2C_FIELD(p, f32 *, 0xC);
    M2C_FIELD(arg1, f32 *, 0xC) = (f32) M2C_FIELD(p, f32 *, 0x18);
    M2C_FIELD(arg1, f32 *, 0x10) = (f32) M2C_FIELD(p, f32 *, 0x24);
}
