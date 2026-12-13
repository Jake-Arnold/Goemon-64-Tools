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
#define NULL ((void *)0)
M2C_UNK func_08001A18_6B0E28();                     /* extern */
extern u8 func_8003521C_35E1C[];
#define call_func_8003521C_35E1C ((void (*)(M2C_UNK *))func_8003521C_35E1C)
extern u8 func_80216DF8_5D22C8[];
#define call_func_80216DF8_5D22C8 ((void (*)(void *, M2C_UNK))func_80216DF8_5D22C8)
extern M2C_UNK func_08001AEC_6B0EFC;

void func_08001B5C_6B0F6C(void *arg0, void *arg1) {
    func_08001A18_6B0E28();
    M2C_FIELD(arg0, s8 *, 0x6C) = 0;
    M2C_FIELD(arg0, u16 *, 0x5E) = 0x2F3;
    call_func_80216DF8_5D22C8(arg0, 0);
    M2C_FIELD(arg1, u16 *, 0x14) = M2C_FIELD(arg1, u16 *, 0x18) = 0;
    M2C_FIELD(arg1, u16 *, 0x16) = 0x300;
    M2C_FIELD(arg1, f32 *, 8) = 2.0f;
    M2C_FIELD(arg1, f32 *, 0xC) = -47.0f;
    M2C_FIELD(arg1, f32 *, 0x10) = 44.0f;
    call_func_8003521C_35E1C(&func_08001AEC_6B0EFC);
}
