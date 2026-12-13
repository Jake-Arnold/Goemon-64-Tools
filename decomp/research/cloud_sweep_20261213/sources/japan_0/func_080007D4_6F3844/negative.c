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

M2C_UNK func_80034E8C_35A8C(M2C_UNK *);
M2C_UNK func_8021B3BC_5D694C(void *, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_8021FE0C_5DB39C(void *, M2C_UNK, M2C_UNK);
s32 func_802204AC_5DBA3C(void *, M2C_UNK);
extern M2C_UNK func_080005F4_6F3664;
extern M2C_UNK func_080008EC_6F395C;

void func_080007D4_6F3844(void *arg0, M2C_UNK arg1) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u16 *, 0x8A);
    M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0 - 1);
    if (temp_v0 == 0) {
        if (((s32 (*)(void *, M2C_UNK))func_802204AC_5DBA3C)(arg0, 0x42C90000) != 0) {
            M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) | 0x01000001);
            ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021B3BC_5D694C)(arg0, 0, 0x3D638E39, 0);
            M2C_FIELD(arg0, u16 *, 0x8A) = 0U;
            ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))func_8021FE0C_5DB39C)(arg0, 0, 1);
            return;
        }
        if ((s32)++M2C_FIELD(arg0, u8 *, 0xE8) <= 0) {
            ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_080005F4_6F3664);
            return;
        }
        M2C_FIELD(arg0, u8 *, 0xE8) = 0U;
        M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) | 0x01000001);
        ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021B3BC_5D694C)(arg0, 0, 0x3D638E39, 0);
        ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_080008EC_6F395C);
    }
}
