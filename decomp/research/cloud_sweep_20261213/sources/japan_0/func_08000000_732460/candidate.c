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
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define NULL ((void *)0)

s32 func_80023D9C_2499C(M2C_UNK, void *);
M2C_UNK func_80034B44_35744();
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);
M2C_UNK func_80038838_39438(M2C_UNK, void *);
M2C_UNK func_80226C2C_5E21BC();
M2C_UNK func_80226CE0_5E2270();
extern M2C_UNK D_80161DF8_1629F8;
extern M2C_UNK func_0800017C_7325DC;

void func_08000000_732460(void *arg0, M2C_UNK arg1) {
    s32 state;

    M2C_FIELD(arg0, s32 *, 0x64) = (s32) (M2C_FIELD(arg0, s32 *, 0x64) | 2);
    M2C_FIELD(arg0, s32 *, 0xEC) = state = M2C_FIELD(arg0, s32 *, 0xD0);
    if (((((s32 (*)(M2C_UNK, void *))func_80023D9C_2499C)(0xC3, arg0) != 0) && (M2C_FIELD(arg0, s32 *, 0xEC) == 1)) || ((((s32 (*)(M2C_UNK, void *))func_80023D9C_2499C)(0xC4, arg0) != 0) && (M2C_FIELD(arg0, s32 *, 0xEC) == 0))) {
        ((M2C_UNK (*)(void))func_80034B44_35744)();
        return;
    }
    if ((M2C_FIELD(&D_80161DF8_1629F8, s32 *, 0x23C) != 0) && (M2C_FIELD(arg0, s32 *, 0xEC) == 1)) {
        ((M2C_UNK (*)(M2C_UNK, void *))func_80038838_39438)(2, arg0);
        ((M2C_UNK (*)(void))func_80226CE0_5E2270)();
        ((M2C_UNK (*)(void))func_80226C2C_5E21BC)();
        ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_0800017C_7325DC);
        return;
    }
    if ((M2C_FIELD(&D_80161DF8_1629F8, s32 *, 0x240) != 0) && (M2C_FIELD(arg0, s32 *, 0xEC) == 0)) {
        ((M2C_UNK (*)(M2C_UNK, void *))func_80038838_39438)(2, arg0);
        ((M2C_UNK (*)(void))func_80226CE0_5E2270)();
        ((M2C_UNK (*)(void))func_80226C2C_5E21BC)();
        ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_0800017C_7325DC);
        return;
    }
    ((M2C_UNK (*)(void))func_80034B44_35744)();
}
