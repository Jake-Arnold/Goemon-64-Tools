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

f32 func_80003D40_4940(u16);
f32 func_80003DD0_49D0(u16);
f32 func_8001B13C_1BD3C(void *);

void func_802184FC_681BEC(u8 *arg0, M2C_UNK arg1) {
    u8 temp_v0;
    void *temp_s0;

    M2C_FIELD(arg0, u16 *, 0x74) += 4;
    M2C_FIELD(arg0, u16 *, 0x74) &= 0x3fe;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), s16 *, 0x16) = (s16) (-M2C_FIELD(arg0,u16 *,0x74) & 0x3FF);
    temp_s0 = arg0 + 0x5C;
    M2C_FIELD(M2C_FIELD(temp_s0, void **, 4), f32 *, 8) = (f32) (M2C_FIELD(temp_s0, f32 *, 8) + (M2C_FIELD(temp_s0, f32 *, 0x14) * func_80003DD0_49D0(M2C_FIELD(arg0, u16 *, 0x74))));
    M2C_FIELD(M2C_FIELD(temp_s0, void **, 4), f32 *, 0x10) = (f32) (M2C_FIELD(temp_s0, f32 *, 0x10) + (M2C_FIELD(temp_s0, f32 *, 0x14) * func_80003D40_4940(M2C_FIELD(temp_s0, u16 *, 0x18))));
    M2C_FIELD(M2C_FIELD(temp_s0, void **, 4), f32 *, 0xC) = (f32) M2C_FIELD(temp_s0, f32 *, 0xC);
    temp_v0 = M2C_FIELD(temp_s0, u8 *, 0x0);
    switch (temp_v0) {
    case 0:
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 4), f32 *, 0x28) = (f32) ((f64) M2C_FIELD(M2C_FIELD(temp_s0, void **, 4), f32 *, 0x28) + 0.5);
        if ((func_8001B13C_1BD3C(M2C_FIELD(temp_s0, void **, 4)) - 1.0f) < M2C_FIELD(M2C_FIELD(temp_s0, void **, 4), f32 *, 0x28)) {
            M2C_FIELD(M2C_FIELD(temp_s0, void **, 4), f32 *, 0x28) = 0.0f;
            if (M2C_FIELD(temp_s0, s16 *, 2) > 0) {
                M2C_FIELD(temp_s0, u8 *, 0x0) = 1U;
            }
            M2C_FIELD(temp_s0, s16 *, 2) = (s16) (M2C_FIELD(temp_s0, s16 *, 2) + 1);
            return;
        }
        return;
    case 1:
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 4), f32 *, 0x28) = (f32) ((f64) M2C_FIELD(M2C_FIELD(temp_s0, void **, 4), f32 *, 0x28) + 0.5);
        if ((func_8001B13C_1BD3C(M2C_FIELD(temp_s0, void **, 4)) - 1.0f) < M2C_FIELD(M2C_FIELD(temp_s0, void **, 4), f32 *, 0x28)) {
            M2C_FIELD(M2C_FIELD(temp_s0, void **, 4), f32 *, 0x28) = 19.0f;
        }
        break;
    }
}
