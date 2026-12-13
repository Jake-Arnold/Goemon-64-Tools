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

extern u8 func_80003E10_4A10[];
#define call_func_80003E10_4A10 ((f32 (*)(s32))func_80003E10_4A10)
extern u8 func_80003EA0_4AA0[];
#define call_func_80003EA0_4AA0 ((f32 (*)(u16))func_80003EA0_4AA0)
extern u8 func_8003521C_35E1C[];
#define call_func_8003521C_35E1C ((void (*)(M2C_UNK *))func_8003521C_35E1C)
extern u8 func_8021664C_5D1B1C[];
#define call_func_8021664C_5D1B1C ((void (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021664C_5D1B1C)
extern u8 func_802196E4_5D4BB4[];
#define call_func_802196E4_5D4BB4 ((void (*)())func_802196E4_5D4BB4)
extern u8 func_8021A764_5D5C34[];
#define call_func_8021A764_5D5C34 ((void (*)(void *, M2C_UNK *, M2C_UNK, M2C_UNK))func_8021A764_5D5C34)
extern u8 func_8021ADD0_5D62A0[];
#define call_func_8021ADD0_5D62A0 ((u16 (*)(f32, f32))func_8021ADD0_5D62A0)
extern u8 func_8021B4FC_5D69CC[];
#define call_func_8021B4FC_5D69CC ((void (*)(void *))func_8021B4FC_5D69CC)
extern M2C_UNK D_8005B10;
extern void *D_801FC60C_5B851C;
extern M2C_UNK func_08000664_6D40F4;

void func_08000538_6D3FC8(void *arg0, void *arg1) {
    u16 temp_v0;
    float scale;

    call_func_802196E4_5D4BB4(arg0, arg1);
    call_func_8021B4FC_5D69CC(arg0);
    call_func_8021664C_5D1B1C(arg0, 2, 0x3E800000, 0);
    M2C_FIELD(arg0, s8 *, 0x75) = 0x19;
    M2C_FIELD(arg0, s16 *, 0x96) = 0x1E2;
    M2C_FIELD(arg0, f32 *, 0x7C) = 3.5f;
    temp_v0 = call_func_8021ADD0_5D62A0(M2C_FIELD(D_801FC60C_5B851C, f32 *, 8) - M2C_FIELD(arg1, f32 *, 8), M2C_FIELD(D_801FC60C_5B851C, f32 *, 0x10) - M2C_FIELD(arg1, f32 *, 0x10));
    M2C_FIELD(arg1, u16 *, 0x16) = temp_v0;
    scale = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x78) = (f32) -(call_func_80003E10_4A10(temp_v0 & 0xFFFF) * scale);
    M2C_FIELD(arg0, f32 *, 0x80) = (f32) -(call_func_80003EA0_4AA0(M2C_FIELD(arg1, u16 *, 0x16)) * scale);
    call_func_8021A764_5D5C34(arg0, &D_8005B10, 3, 2);
    call_func_8003521C_35E1C(&func_08000664_6D40F4);
}
