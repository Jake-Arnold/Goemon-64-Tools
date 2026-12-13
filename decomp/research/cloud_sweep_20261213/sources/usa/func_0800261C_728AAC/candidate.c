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

M2C_UNK func_80035214_35E14(void *, M2C_UNK *);
M2C_UNK func_8003521C_35E1C(M2C_UNK *);
M2C_UNK func_80035244_35E44(void *, M2C_UNK *);
M2C_UNK func_80216DF8_5D22C8(void *, M2C_UNK);
M2C_UNK func_80219E08_5D52D8(void *, M2C_UNK);
s32 func_8021A26C_5D573C(void *, M2C_UNK, M2C_UNK, u8, s32);
M2C_UNK func_8021A310_5D57E0(void *);
M2C_UNK func_80224ABC_5DFF8C(void *, M2C_UNK, M2C_UNK, M2C_UNK);
extern M2C_UNK func_080027A0_728C30;
extern M2C_UNK func_80218F30_5D4400;
extern M2C_UNK func_8021925C_5D472C;

void func_0800261C_728AAC(void *arg0, void *arg1) {
    s32 temp_hi;
    s32 temp_v1;
    u8 temp_a3;

    M2C_FIELD(arg0, s32 *, 0x64) = (s32) (M2C_FIELD(arg0, s32 *, 0x64) | 2);
    M2C_FIELD(arg0, s32 *, 0x60) = 0x22A;
    M2C_FIELD(arg0, s16 *, 0x5E) = 1;
    ((M2C_UNK (*)(void *, M2C_UNK))func_80216DF8_5D22C8)(arg0, 5);
    M2C_FIELD(arg0, u8 *, 0xD0) = 0xFCU;
    ((M2C_UNK (*)(void *))func_8021A310_5D57E0)(arg0);
    ((M2C_UNK (*)(void *, M2C_UNK))func_80219E08_5D52D8)(arg0, 0x3F333333);
    ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_80224ABC_5DFF8C)(arg0, 1, 0x3F800000, 1);
    temp_a3 = M2C_FIELD(arg0, u8 *, 0xD0);
    M2C_FIELD(arg1, s32 *, 0x30) = (s32) (((s32 (*)(void *, M2C_UNK, M2C_UNK, u8, s32))func_8021A26C_5D573C)(arg0, 0xB4, 0xFF, temp_a3, 0xFF - temp_a3) | 0x40000000 | 0x20000000);
    M2C_FIELD(arg1, s8 *, 5) = 0xB;
    temp_v1 = M2C_FIELD(arg0, u16 *, 0x8A);
    if (temp_v1 == 0) {
        M2C_FIELD(arg0, u8 *, 0xD4) = 0;
    } else {
        temp_hi = (s32) temp_v1 % 3;
        switch (temp_hi) {                          /* irregular */
        case 0:
            M2C_FIELD(arg0, u8 *, 0xD4) = 0;
            break;
        case 1:
            M2C_FIELD(arg0, u8 *, 0xD4) = 1;
            break;
        case 2:
            M2C_FIELD(arg0, u8 *, 0xD4) = 2;
            break;
        }
    }
    ((M2C_UNK (*)(void *, M2C_UNK *))func_80035214_35E14)(arg0, &func_8021925C_5D472C);
    ((M2C_UNK (*)(void *, M2C_UNK *))func_80035244_35E44)(arg0, &func_80218F30_5D4400);
    ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)(&func_080027A0_728C30);
}
