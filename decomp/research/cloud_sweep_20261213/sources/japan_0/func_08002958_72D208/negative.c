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

s32 func_80023D9C_2499C(M2C_UNK);
M2C_UNK func_80034B44_35744();
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);
M2C_UNK func_8021BB8C_5D711C(void *, M2C_UNK);
s32 func_8021CDBC_5D834C(void *, M2C_UNK);
M2C_UNK func_8021DB18_5D90A8(void *, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_8021EBE0_5DA170(void *, M2C_UNK, M2C_UNK);
void func_802213C4_5DC954(void *);
extern f32 D_08003104_72D9B4;
extern M2C_UNK D_80162420_163020;
extern M2C_UNK func_08002A80_72D330;

void func_08002958_72D208(void *arg0, void *arg1) {
    f32 scale;
    if (((s32 (*)(M2C_UNK))func_80023D9C_2499C)(0xD) != 0) {
        ((M2C_UNK (*)(void))func_80034B44_35744)();
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x60) = 0x4006E0;
    M2C_FIELD(arg0, s8 *, 0x4C) = 7;
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x3C2;
    ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021DB18_5D90A8)(arg0, 0x12C, 0x28, 0);
    ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))func_8021EBE0_5DA170)(arg0, 7, 0);
    M2C_FIELD(arg0, s32 *, 0xDC) = ((s32 (*)(void *, M2C_UNK))func_8021CDBC_5D834C)(arg0, 1);
    ((M2C_UNK (*)(void *, M2C_UNK))func_8021BB8C_5D711C)(arg0, 2);
    ((void (*)(void *))func_802213C4_5DC954)(arg0); scale = D_08003104_72D9B4;
    M2C_FIELD(arg1, f32 *, 0x24) = scale;
    M2C_FIELD(arg1, f32 *, 0x20) = scale;
    M2C_FIELD(arg1, f32 *, 0x1C) = scale;
    M2C_FIELD(arg0, u8 *, 0x74) = (u8) M2C_FIELD(&D_80162420_163020, u8 *, 0xD8);
    M2C_FIELD(&D_80162420_163020, u8 *, 0xD8) = (u8) (M2C_FIELD(&D_80162420_163020, u8 *, 0xD8) + 1);
    ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_08002A80_72D330);
}
