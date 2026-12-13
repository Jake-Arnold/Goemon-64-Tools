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
M2C_UNK func_80007400_8000();
M2C_UNK func_8000754C_814C();
s32 func_80007668_8268();

void func_80007328_7F28(u8 *arg0) {
    u8 *temp_a1;
    s32 sp20;
    s32 sp1C;
    s32 temp_a3;

    sp20 = 0;
    sp1C = 0;
    temp_a1 = M2C_FIELD(arg0, u8 **, 0x2B0);
    M2C_FIELD(arg0, u8 **, 0x2B0) = NULL;
    M2C_FIELD(temp_a1, s32 *, 4) = (s32) (M2C_FIELD(temp_a1, s32 *, 4) & ~1);
    func_80007400_8000(arg0,temp_a1);
    temp_a3 = (M2C_FIELD(arg0, u8 **, 0x2B0) == NULL) | ((M2C_FIELD(arg0, s32 *, 0x2AC) == 0) * 2);
    
    if (func_80007668_8268(arg0, &sp20, &sp1C, temp_a3) != temp_a3) {
        func_8000754C_814C(arg0, sp20, sp1C, temp_a3);
    }
}
