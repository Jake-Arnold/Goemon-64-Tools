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

extern f64 D_80230038_699728;

void func_8022D234_696924(u8 *arg0, u8 *arg1) {
    u8 *p;
    p = arg0 + 0x5C;
    if (0.0001 < (f64)M2C_FIELD(arg0, f32 *, 0x6c)) {
        if ((M2C_FIELD(p, f32 *, 0xc) < M2C_FIELD(p, f32 *, 0x8) ? -(M2C_FIELD(p, f32 *, 0xc) - M2C_FIELD(p, f32 *, 0x8)) : M2C_FIELD(p, f32 *, 0xc) - M2C_FIELD(p, f32 *, 0x8)) < M2C_FIELD(p, f32 *, 0x10)) {
            M2C_FIELD(p, f32 *, 0x8) = M2C_FIELD(p, f32 *, 0xc);
            M2C_FIELD(p, f32 *, 0x10) = 0.0f;
        } else if (M2C_FIELD(p, f32 *, 0xc) < M2C_FIELD(p, f32 *, 0x8)) {
            M2C_FIELD(p, f32 *, 0x8) -= M2C_FIELD(p, f32 *, 0x10);
        } else {
            M2C_FIELD(p, f32 *, 0x8) += M2C_FIELD(p, f32 *, 0x10);
        }
    }
    if (0.0001 < (f64)M2C_FIELD(p, f32 *, 0x1c)) {
        if ((M2C_FIELD(p, f32 *, 0x18) < M2C_FIELD(p, f32 *, 0x14) ? -(M2C_FIELD(p, f32 *, 0x18) - M2C_FIELD(p, f32 *, 0x14)) : M2C_FIELD(p, f32 *, 0x18) - M2C_FIELD(p, f32 *, 0x14)) < M2C_FIELD(p, f32 *, 0x1c)) {
            M2C_FIELD(p, f32 *, 0x14) = M2C_FIELD(p, f32 *, 0x18);
            M2C_FIELD(p, f32 *, 0x1c) = 0.0f;
        } else if (M2C_FIELD(p, f32 *, 0x18) < M2C_FIELD(p, f32 *, 0x14)) {
            M2C_FIELD(p, f32 *, 0x14) -= M2C_FIELD(p, f32 *, 0x1c);
        } else {
            M2C_FIELD(p, f32 *, 0x14) += M2C_FIELD(p, f32 *, 0x1c);
        }
    }
    if (0.0001 < (f64)M2C_FIELD(p, f32 *, 0x28)) {
        if ((M2C_FIELD(p, f32 *, 0x24) < M2C_FIELD(p, f32 *, 0x20) ? -(M2C_FIELD(p, f32 *, 0x24) - M2C_FIELD(p, f32 *, 0x20)) : M2C_FIELD(p, f32 *, 0x24) - M2C_FIELD(p, f32 *, 0x20)) < M2C_FIELD(p, f32 *, 0x28)) {
            M2C_FIELD(p, f32 *, 0x20) = M2C_FIELD(p, f32 *, 0x24);
            M2C_FIELD(p, f32 *, 0x28) = 0.0f;
        } else if (M2C_FIELD(p, f32 *, 0x24) < M2C_FIELD(p, f32 *, 0x20)) {
            M2C_FIELD(p, f32 *, 0x20) -= M2C_FIELD(p, f32 *, 0x28);
        } else {
            M2C_FIELD(p, f32 *, 0x20) += M2C_FIELD(p, f32 *, 0x28);
        }
    }
    M2C_FIELD(M2C_FIELD(p, void **, 0x34), u16 *, 0x16) = (u16) M2C_FIELD(p, u16 *, 0x2C);
    M2C_FIELD(M2C_FIELD(p, void **, 0x34), f32 *, 8) = (f32) M2C_FIELD(p, f32 *, 8);
    M2C_FIELD(M2C_FIELD(p, void **, 0x34), f32 *, 0xC) = (f32) M2C_FIELD(p, f32 *, 0x14);
    M2C_FIELD(M2C_FIELD(p, void **, 0x34), f32 *, 0x10) = (f32) M2C_FIELD(p, f32 *, 0x20);
    M2C_FIELD(M2C_FIELD(p,void **,0x34),f32 *,0x28) += D_80230038_699728;
    if (func_8001B13C_1BD3C(M2C_FIELD(p,void **,0x34)) - 1.0f < M2C_FIELD(M2C_FIELD(p,void **,0x34),f32 *,0x28)) {
        M2C_FIELD(M2C_FIELD(p,void **,0x34),f32 *,0x28) = 0.0f;
    }
}
