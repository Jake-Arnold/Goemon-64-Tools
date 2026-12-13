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

f32 func_80003E10_4A10(u16);
f32 func_80003EA0_4AA0(u16);
s32 func_80029E08_2AA08(f32, f32, f32);
M2C_UNK func_8003521C_35E1C(M2C_UNK *);
extern M2C_UNK func_08000000_6D4340;

void func_08000310_6D4650(void *arg0, void *arg1) {
    s32 reserved[2];
    f32 sp1C;

    sp1C = ((f32 (*)(u16))func_80003E10_4A10)(M2C_FIELD(arg1, u16 *, 0x16)); if (((s32 (*)(f32, f32, f32))func_80029E08_2AA08)((f32) ((f64) M2C_FIELD(arg1, f32 *, 8) - ((f64) sp1C * 15.0)), M2C_FIELD(arg1, f32 *, 0xC), (f32) ((f64) M2C_FIELD(arg1, f32 *, 0x10) - ((f64) ((f32 (*)(u16))func_80003EA0_4AA0)(M2C_FIELD(arg1, u16 *, 0x16)) * 15.0))) == 0) {
        M2C_FIELD(arg0, s32 *, 0x60) = 0x02A00FE1;
        M2C_FIELD(arg0, s16 *, 0x8A) = 0x97;
        ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)(&func_08000000_6D4340);
    }
}
