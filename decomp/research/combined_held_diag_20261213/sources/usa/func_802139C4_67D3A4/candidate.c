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
typedef int M2C_UNK;
typedef int M2C_UNK32;
typedef signed char M2C_UNK8;
typedef signed short M2C_UNK16;
typedef signed long long M2C_UNK64;
#define M2C_FIELD(base,type,offset) (*(type)((s8 *)(base)+(offset)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(type,x) ((type)(x))
#define NULL ((void *)0)
f32 func_8001B5AC_1C1AC(void *);  /* extern */
extern f64 D_8022A8D0_6942B0;

void func_802139C4_67D3A4(u8 *arg0, u8 *arg1) {
    f32 var_f2;
    f32 end;
    u8 *temp_v0;

    temp_v0 = arg0 + 0x5C;
    if (M2C_FIELD(arg0, u8 *, 0x5C) == 0) {
        if (0.001 < (f64) M2C_FIELD(temp_v0, f32 *, 0x14)) {
            if (M2C_FIELD(temp_v0, f32 *, 0x10) < M2C_FIELD(temp_v0, f32 *, 0xC)) {
                var_f2 = -(M2C_FIELD(temp_v0, f32 *, 0x10) - M2C_FIELD(temp_v0, f32 *, 0xC));
            } else {
                var_f2 = M2C_FIELD(temp_v0, f32 *, 0x10) - M2C_FIELD(temp_v0, f32 *, 0xC);
            }
            if (var_f2 < M2C_FIELD(temp_v0, f32 *, 0x14)) {
                M2C_FIELD(temp_v0, f32 *, 0xC) = M2C_FIELD(temp_v0, f32 *, 0x10);
                M2C_FIELD(temp_v0, f32 *, 0x14) = 0.0f;
            } else if (M2C_FIELD(temp_v0, f32 *, 0x10) < M2C_FIELD(temp_v0, f32 *, 0xC)) {
                M2C_FIELD(temp_v0, f32 *, 0xC) = (f32) (M2C_FIELD(temp_v0, f32 *, 0xC) - M2C_FIELD(temp_v0, f32 *, 0x14));
            } else {
                M2C_FIELD(temp_v0, f32 *, 0xC) += M2C_FIELD(temp_v0, f32 *, 0x14);
            }
        }
        if (0.001 < (f64) M2C_FIELD(temp_v0, f32 *, 0x2C)) {
            if (M2C_FIELD(temp_v0, f32 *, 0x28) < M2C_FIELD(temp_v0, f32 *, 0x24)) {
                var_f2 = -(M2C_FIELD(temp_v0, f32 *, 0x28) - M2C_FIELD(temp_v0, f32 *, 0x24));
            } else {
                var_f2 = M2C_FIELD(temp_v0, f32 *, 0x28) - M2C_FIELD(temp_v0, f32 *, 0x24);
            }
            if (var_f2 < M2C_FIELD(temp_v0, f32 *, 0x2C)) {
                M2C_FIELD(temp_v0, f32 *, 0x24) = M2C_FIELD(temp_v0, f32 *, 0x28);
                M2C_FIELD(temp_v0, f32 *, 0x2C) = 0.0f;
            } else if (M2C_FIELD(temp_v0, f32 *, 0x28) < M2C_FIELD(temp_v0, f32 *, 0x24)) {
                M2C_FIELD(temp_v0, f32 *, 0x24) = (f32) (M2C_FIELD(temp_v0, f32 *, 0x24) - M2C_FIELD(temp_v0, f32 *, 0x2C));
            } else {
                M2C_FIELD(temp_v0, f32 *, 0x24) += M2C_FIELD(temp_v0, f32 *, 0x2C);
            }
        }
    }
    M2C_FIELD(arg1, f32 *, 0x28) += M2C_FIELD(temp_v0, f32 *, 4);
    end = func_8001B5AC_1C1AC(arg1) - 1.0f;
    if (end < M2C_FIELD(arg1, f32 *, 0x28)) {
        if (M2C_FIELD(temp_v0, u8 *, 1) == 1) {
            M2C_FIELD(arg1, f32 *, 0x28) = 0.0f;
        } else {
            M2C_FIELD(arg1, f32 *, 0x28) = end;
        }
    }
    M2C_FIELD(arg1, u16 *, 0x16) = (u16) M2C_FIELD(temp_v0, u16 *, 2);
    M2C_FIELD(arg1, f32 *, 8) = (f32) M2C_FIELD(temp_v0, f32 *, 0xC);
    M2C_FIELD(arg1, f32 *, 0xC) = (f32) M2C_FIELD(temp_v0, f32 *, 0x18);
    M2C_FIELD(arg1, f32 *, 0x10) = (f32) M2C_FIELD(temp_v0, f32 *, 0x24);
}
