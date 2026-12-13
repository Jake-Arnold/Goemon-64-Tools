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

M2C_UNK func_80034E8C_35A8C(M2C_UNK *);
M2C_UNK func_8021BB8C_5D711C(void *, M2C_UNK);
M2C_UNK func_8021DAEC_5D907C(void *, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_8021DB18_5D90A8(void *, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_8021DFEC_5D957C();
M2C_UNK func_8021EBE0_5DA170(void *, M2C_UNK, M2C_UNK);
M2C_UNK func_8021F080_5DA610(void *);
M2C_UNK func_80220194_5DB724(void *, u16, M2C_UNK);
extern f32 D_08004D98_6E8708;
extern M2C_UNK func_08003C38_6E75A8;

void func_08003B14_6E7484(void *arg0, void *arg1) {
    M2C_FIELD(arg0, f32 *, 0x7C) = 5.0f;
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x13F;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x02A007E1;
    M2C_FIELD(arg0, s8 *, 0x4C) = 6;
    M2C_FIELD(arg0, s16 *, 0x8A) = 0x82;
    M2C_FIELD(arg0, s8 *, 0x75) = 0x32;
    ((M2C_UNK (*)(void))func_8021DFEC_5D957C)();
    ((M2C_UNK (*)(void *, M2C_UNK))func_8021BB8C_5D711C)(arg0, 4); M2C_FIELD(arg1, f32 *, 0x1C) = M2C_FIELD(arg1, f32 *, 0x20) = M2C_FIELD(arg1, f32 *, 0x24) = (f32) D_08004D98_6E8708;
    ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021DAEC_5D907C)(arg0, 0x1E, 0x1E, 0);
    ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021DB18_5D90A8)(arg0, 0x14, 0x14, 0);
    ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))func_8021EBE0_5DA170)(arg0, 5, 0);
    ((M2C_UNK (*)(void *, u16, M2C_UNK))func_80220194_5DB724)(arg0, M2C_FIELD(arg0, u16 *, 0x88), 0x40000000);
    ((M2C_UNK (*)(void *))func_8021F080_5DA610)(arg0);
    ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_08003C38_6E75A8);
}
