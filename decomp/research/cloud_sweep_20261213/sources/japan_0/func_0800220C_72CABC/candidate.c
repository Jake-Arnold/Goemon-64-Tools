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

M2C_UNK func_80034E84_35A84(void *, M2C_UNK *);
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);
void func_80034EB4_35AB4(void *, M2C_UNK *);
M2C_UNK func_8021BB8C_5D711C(void *, M2C_UNK);
void *func_8021CDBC_5D834C(void *, M2C_UNK);
M2C_UNK func_8021DB18_5D90A8(void *, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_8021EBE0_5DA170(void *, M2C_UNK, M2C_UNK);
extern f32 D_080030FC_72D9AC;
extern M2C_UNK D_80162420_163020;
extern M2C_UNK func_0800234C_72CBFC;
extern M2C_UNK func_8021DCA0_5D9230;
extern M2C_UNK func_8021DFCC_5D955C;

void func_0800220C_72CABC(void *arg0, void *arg1) {
    f32 scale;
    void *temp_v0;

    M2C_FIELD(arg0, s32 *, 0x60) = 0x4006E0;
    M2C_FIELD(arg0, s32 *, 0x64) = (s32) (M2C_FIELD(arg0, s32 *, 0x64) | 2);
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x3C3;
    ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021DB18_5D90A8)(arg0, 0x12C, 0, 0);
    ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))func_8021EBE0_5DA170)(arg0, 7, 0);
    M2C_FIELD(arg0, s8 *, 0x4C) = 0;
    temp_v0 = ((void * (*)(void *, M2C_UNK))func_8021CDBC_5D834C)(arg0, 1);
    M2C_FIELD(arg0, void **, 0xDC) = temp_v0;
    M2C_FIELD(temp_v0, s32 *, 0x64) = (s32) (M2C_FIELD(temp_v0, s32 *, 0x64) | 2);
    ((M2C_UNK (*)(void *, M2C_UNK))func_8021BB8C_5D711C)(arg0, 1);
    ((M2C_UNK (*)(void *, M2C_UNK *))func_80034E84_35A84)(arg0, &func_8021DFCC_5D955C);
    ((void (*)(void *, M2C_UNK *))func_80034EB4_35AB4)(arg0, &func_8021DCA0_5D9230);
    scale = D_080030FC_72D9AC;
    M2C_FIELD(arg0, u8 *, 0x74) = (u8) M2C_FIELD(&D_80162420_163020, u8 *, 0xD8);
    M2C_FIELD(&D_80162420_163020, u8 *, 0xD8) = (u8) (M2C_FIELD(&D_80162420_163020, u8 *, 0xD8) + 1);
    M2C_FIELD(arg1, s16 *, 0x14) = 0x3D8; M2C_FIELD(arg1, s16 *, 0x16) = 0x24F; M2C_FIELD(arg1, s16 *, 0x18) = 0;
    M2C_FIELD(arg1, f32 *, 0x1C) = scale;
    M2C_FIELD(arg1, f32 *, 0x20) = scale;
    M2C_FIELD(arg1, f32 *, 0x24) = scale;
    ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_0800234C_72CBFC);
}
