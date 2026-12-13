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
M2C_UNK func_800074E4_80E4();
M2C_UNK func_8000754C_814C();
s32 func_80007668_8268();
extern s32 D_8016D044_16DC44;
extern u8 D_8016D048_16DC48;

void func_80007010_7C10(u8 *arg0, s32 arg1) {
    u8 spare[8];
    s32 temp_a3;
    s32 temp;
    s32 sp24;
    s32 sp20;
    s32 remaining[2];

    sp24 = 0;
    sp20 = 0;
    M2C_FIELD(arg0, s32 *, 0x2B4) = (s32) (M2C_FIELD(arg0, s32 *, 0x2B4) + 2);
    if (arg1 != D_8016D044_16DC44) {
        D_8016D044_16DC44 = arg1;
        func_800074E4_80E4();
        temp_a3 = (M2C_FIELD(arg0, s32 *, 0x2B0) == 0) | ((M2C_FIELD(arg0, s32 *, 0x2AC) == 0) * 2);
        
        if ((func_80007668_8268(arg0, &sp24, &sp20, temp_a3) != temp_a3) && (D_8016D048_16DC48 == 0)) {
            func_8000754C_814C(arg0, sp24, sp20, temp_a3);
        }
    }
}
