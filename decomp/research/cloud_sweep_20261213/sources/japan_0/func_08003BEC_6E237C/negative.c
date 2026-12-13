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

void func_80034E8C_35A8C(M2C_UNK *);
void func_8021B3BC_5D694C(void *, M2C_UNK, M2C_UNK, M2C_UNK);
void func_8021DAEC_5D907C(void *, M2C_UNK, M2C_UNK, M2C_UNK);
void func_8021DB18_5D90A8(void *, M2C_UNK, M2C_UNK, M2C_UNK);
void func_8021EBE0_5DA170(void *, M2C_UNK, M2C_UNK);
void func_802213C4_5DC954(void *);
extern f32 D_080051D0_6E3960;
extern M2C_UNK func_08003D28_6E24B8;
extern M2C_UNK func_08003F48_6E26D8;

void func_08003BEC_6E237C(void *arg0, void *arg1) {
    f32 scale;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x02AE0FE1;
    M2C_FIELD(arg0, s8 *, 0x8E) = 4;
    M2C_FIELD(arg0, s8 *, 0x8F) = 5;
    M2C_FIELD(arg0, s16 *, 0x96) = 0x21;
    ((void (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021DAEC_5D907C)(arg0, 0x5E, 0xDC, 0);
    ((void (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021DB18_5D90A8)(arg0, 0x46, 0x5A, 0);
    ((void (*)(void *))func_802213C4_5DC954)(arg0);
    ((void (*)(void *, M2C_UNK, M2C_UNK))func_8021EBE0_5DA170)(arg0, 0xB, 0); scale = D_080051D0_6E3960;
    M2C_FIELD(arg1, f32 *, 0x24) = scale;
    M2C_FIELD(arg1, f32 *, 0x20) = scale;
    M2C_FIELD(arg1, f32 *, 0x1C) = scale;
    if (M2C_FIELD(arg0, s32 *, 0xD0) == 0) {
        ((void (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021B3BC_5D694C)(arg0, 1, 0x3E800000, 4);
        ((void (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_08003D28_6E24B8);
        return;
    }
    ((void (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021B3BC_5D694C)(arg0, 0, 0x3F000000, 4);
    M2C_FIELD(arg0, u16 *, 0xDC) = (u16) M2C_FIELD(arg1, u16 *, 0x16);
    ((void (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_08003F48_6E26D8);
}
