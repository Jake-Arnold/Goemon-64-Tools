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
#define NULL ((u8 *)0)
M2C_UNK func_8003521C_35E1C(M2C_UNK *);             /* extern */
M2C_UNK func_8021664C_5D1B1C(u8 *, s32, f32, s32); /* extern */

extern M2C_UNK func_08005988_6C50D8;

void func_08005858_6C4FA8(u8 *arg0, u8 *arg1) {
    f32 var_f0;

    M2C_FIELD(arg0, s32 *, 0x64) = (s32) (M2C_FIELD(arg0, s32 *, 0x64) | 0x4000);
    if (M2C_FIELD(arg0, u8 *, 0xD2) == 1) {
        M2C_FIELD(arg0, s32 *, 0x60) = 0x800002E0;
    } else {
        M2C_FIELD(arg0, s32 *, 0x60) = 0x800002E0;
    }
    M2C_FIELD(arg0, s16 *, 0xA0) = (s16) (s32) M2C_FIELD(arg1, f32 *, 0xC);
    M2C_FIELD(arg0, s8 *, 0x75) = 0xA;
    if (M2C_FIELD(arg0, u8 *, 0xD4) == 1) {
        M2C_FIELD(arg0, s16 *, 0x5E) = 0x1A5;
        M2C_FIELD(arg0, s8 *, 0x6C) = 0;
        ((M2C_UNK (*)(u8 *, s32, f32, s32))func_8021664C_5D1B1C)(arg0, 2, 1.0f, 0);
        M2C_FIELD(arg1, f32 *, 0x1C) = 1.0f;
        M2C_FIELD(arg1, f32 *, 0x20) = 1.0f;
        M2C_FIELD(arg1, f32 *, 0x24) = 1.0f;
    } else {
        ((M2C_UNK (*)(u8 *, s32, f32, s32))func_8021664C_5D1B1C)(arg0, 0, 0.0f, 2);
        var_f0 = 0.2f;
        M2C_FIELD(arg0, s8 *, 0x6C) = 0;
        M2C_FIELD(arg1, f32 *, 0x1C) = var_f0;
        M2C_FIELD(arg1, f32 *, 0x20) = var_f0;
        M2C_FIELD(arg1, f32 *, 0x24) = var_f0;
    }
    M2C_FIELD(arg0, s8 *, 0x4C) = 9;
    M2C_FIELD(arg0, u16 *, 0x8A) = M2C_FIELD(arg0, u8 *, 0xD0);
    if (!M2C_FIELD(arg0, u16 *, 0x8A)) {
        M2C_FIELD(arg0, u16 *, 0x8A) = 1;
    }
    ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)(&func_08005988_6C50D8);
}
