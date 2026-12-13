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

s32 func_800240DC_24CDC(M2C_UNK, void *);
M2C_UNK func_80034ED4_35AD4();
M2C_UNK func_8003521C_35E1C(M2C_UNK *);
M2C_UNK func_80038BC8_397C8(M2C_UNK, void *);
M2C_UNK func_80221EBC_5DD38C();
M2C_UNK func_80221F70_5DD440();
extern M2C_UNK D_8015C608_15D208;
extern M2C_UNK func_0800017C_72E3DC;

void func_08000000_72E260(void *arg0, M2C_UNK arg1) {
    s32 mode;

    M2C_FIELD(arg0, s32 *, 0x64) = (s32) (M2C_FIELD(arg0, s32 *, 0x64) | 2);
    mode = M2C_FIELD(arg0, s32 *, 0xD0);
    M2C_FIELD(arg0, s32 *, 0xEC) = mode;
    if (((((s32 (*)(M2C_UNK, void *))func_800240DC_24CDC)(0xC2, arg0) != 0) && (M2C_FIELD(arg0, s32 *, 0xEC) == 1)) || ((((s32 (*)(M2C_UNK, void *))func_800240DC_24CDC)(0xC4, arg0) != 0) && (M2C_FIELD(arg0, s32 *, 0xEC) == 0))) {
        ((M2C_UNK (*)(void))func_80034ED4_35AD4)();
        return;
    }
    if ((M2C_FIELD(&D_8015C608_15D208, s32 *, 0x23C) != 0) && (M2C_FIELD(arg0, s32 *, 0xEC) == 1)) {
        ((M2C_UNK (*)(M2C_UNK, void *))func_80038BC8_397C8)(2, arg0);
        ((M2C_UNK (*)(void))func_80221F70_5DD440)();
        ((M2C_UNK (*)(void))func_80221EBC_5DD38C)();
        ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)(&func_0800017C_72E3DC);
        return;
    }
    if ((M2C_FIELD(&D_8015C608_15D208, s32 *, 0x240) != 0) && (M2C_FIELD(arg0, s32 *, 0xEC) == 0)) {
        ((M2C_UNK (*)(M2C_UNK, void *))func_80038BC8_397C8)(2, arg0);
        ((M2C_UNK (*)(void))func_80221F70_5DD440)();
        ((M2C_UNK (*)(void))func_80221EBC_5DD38C)();
        ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)(&func_0800017C_72E3DC);
        return;
    }
    ((M2C_UNK (*)(void))func_80034ED4_35AD4)();
}
