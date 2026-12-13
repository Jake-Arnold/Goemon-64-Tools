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

s32 func_08002A24_728454(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32);
void func_80034E84_35A84(void *, M2C_UNK *);
void func_80034E8C_35A8C(M2C_UNK *);
void func_80034EB4_35AB4(void *, M2C_UNK *);
void func_8021BB8C_5D711C(void *, M2C_UNK);
void func_8022982C_5E4DBC(void *, M2C_UNK, M2C_UNK, M2C_UNK);
extern f32 D_08002EC8_7288F8;
extern M2C_UNK D_80162420_163020;
extern M2C_UNK func_080020D4_727B04;
extern M2C_UNK func_8021DCA0_5D9230;
extern M2C_UNK func_8021DFCC_5D955C;

void func_08001FBC_7279EC(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0x60) = 0x2B;
    M2C_FIELD(arg0, s16 *, 0x5E) = 1;
    ((void (*)(void *, M2C_UNK *))func_80034E84_35A84)(arg0, &func_8021DFCC_5D955C);
    ((void (*)(void *, M2C_UNK *))func_80034EB4_35AB4)(arg0, &func_8021DCA0_5D9230);
    M2C_FIELD(arg0, u8 *, 0x74) = (u8) M2C_FIELD(&D_80162420_163020, u8 *, 0xD8);
    M2C_FIELD(&D_80162420_163020, u8 *, 0xD8) = (u8) (M2C_FIELD(&D_80162420_163020, u8 *, 0xD8) + 1);
    ((void (*)(void *, M2C_UNK))func_8021BB8C_5D711C)(arg0, 8);
    ((void (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8022982C_5E4DBC)(arg0, 4, 0x3A83126F, 1);
    M2C_FIELD(arg1, f32 *, 0x20) = M2C_FIELD(arg1, f32 *, 0x1C) = M2C_FIELD(arg1, f32 *, 0x24) = (f32) D_08002EC8_7288F8;
    M2C_FIELD(arg1, s8 *, 5) = 6;
    M2C_FIELD(arg1, s32 *, 0x30) = (s32) (((s32 (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32))func_08002A24_728454)(arg0, 0x80, 0xFF, 0xFF, 0xFF) | 0x20000000);
    ((void (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_080020D4_727B04);
}
