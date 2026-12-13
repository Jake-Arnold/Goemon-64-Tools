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
#define M2C_UNALIGNED32(expr) (expr)
typedef int M2C_UNK32;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define NULL ((void *)0)

M2C_UNK func_80034E84_35A84(void *, M2C_UNK *);
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);
M2C_UNK func_80034EB4_35AB4(void *, M2C_UNK *);
M2C_UNK func_8021BB8C_5D711C(void *, M2C_UNK);
M2C_UNK func_8021DB00_5D9090(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32);
s32 func_8021EFDC_5DA56C(void *, u8, M2C_UNK, M2C_UNK, s32);
M2C_UNK func_8022982C_5E4DBC(void *, M2C_UNK, M2C_UNK, M2C_UNK);
extern f32 D_08003E88_71B328;
extern M2C_UNK func_08001B58_718FF8;
extern M2C_UNK func_8021DCA0_5D9230;
extern M2C_UNK func_8021DFCC_5D955C;

void func_08001A10_718EB0(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0x60) = 0x0280030A;
    M2C_FIELD(arg0, s16 *, 0x96) = 0x13;
    M2C_FIELD(arg0, s16 *, 0x5E) = 1;
    M2C_FIELD(arg0, s8 *, 0x75) = 0x18;
    M2C_FIELD(arg0, u8 *, 0xED) = 0x30U;
    M2C_FIELD(arg1, s8 *, 5) = 7;
    ((M2C_UNK (*)(void *, M2C_UNK))func_8021BB8C_5D711C)(arg0, 6);
    ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8022982C_5E4DBC)(arg0, 2, 0x3EAAAAAB, 1);
    M2C_FIELD(arg1, s32 *, 0x30) = (s32) (((s32 (*)(void *, u8, M2C_UNK, M2C_UNK, s32))func_8021EFDC_5DA56C)(arg0, M2C_FIELD(arg0, u8 *, 0xED), 0, 0, 0) | 0x40000000 | 0x20000000);
    ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32))func_8021DB00_5D9090)(arg0, 0xA, 0xA, 0xA, 0x14);
    ((M2C_UNK (*)(void *, M2C_UNK *))func_80034E84_35A84)(arg0, &func_8021DFCC_5D955C);
    ((M2C_UNK (*)(void *, M2C_UNK *))func_80034EB4_35AB4)(arg0, &func_8021DCA0_5D9230);
    M2C_FIELD(arg1, f32 *, 0x1C) = M2C_FIELD(arg1, f32 *, 0x20) = M2C_FIELD(arg1, f32 *, 0x24) = (f32) D_08003E88_71B328;
    M2C_FIELD(arg0, s16 *, 0x8A) = 0x64;
    ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_08001B58_718FF8);
}
