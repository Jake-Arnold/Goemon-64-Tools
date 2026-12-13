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

M2C_UNK func_8021664C_5D1B1C(void *, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_80218D7C_5D424C(void *, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_80218D90_5D4260(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32);
M2C_UNK func_80218DA8_5D4278(void *, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_80219E70_5D5340(void *, M2C_UNK, M2C_UNK);
M2C_UNK func_8021A764_5D5C34(void *, M2C_UNK *, M2C_UNK, M2C_UNK);
M2C_UNK func_8021B064_5D6534(void *, M2C_UNK *, M2C_UNK);
M2C_UNK func_8021B09C_5D656C(void *, M2C_UNK, M2C_UNK);
M2C_UNK func_8021C654_5D7B24(void *);
extern M2C_UNK D_08003110_6E70F0;
extern M2C_UNK D_8005520;
extern M2C_UNK D_8007520;
extern M2C_UNK func_08002D68_6E6D48;

void func_08000AE4_6E4AC4(void *arg0, M2C_UNK arg1) {

    M2C_FIELD(arg0, s16 *, 0x5E) = 0xFE;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x02AE87E1;
    M2C_FIELD(arg0, s8 *, 0x8E) = 4;
    M2C_FIELD(arg0, s8 *, 0x8F) = 6;
    M2C_FIELD(arg0, s8 *, 0x8D) = 2;
    M2C_FIELD(arg0, s8 *, 0x6D) = 2;
    M2C_FIELD(arg0, s32 *, 0xE8) = (s32) M2C_FIELD(arg0, s32 *, 0xD0);
    ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021664C_5D1B1C)(arg0, 0, 0x3F000000, 1);
    M2C_FIELD(arg0, s16 *, 0x96) = 0x21;
    M2C_FIELD(arg0, M2C_UNK **, 0x90) = &func_08002D68_6E6D48;
    ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_80218D7C_5D424C)(arg0, 0x50, 0xA0, 0);
    ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32))func_80218D90_5D4260)(arg0, 0xA, 5, 5, 0);
    ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_80218DA8_5D4278)(arg0, 0x78, 0x78, 0);
    ((M2C_UNK (*)(void *))func_8021C654_5D7B24)(arg0);
    ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))func_80219E70_5D5340)(arg0, 0xA, 0);
    ((M2C_UNK (*)(void *, M2C_UNK *, M2C_UNK, M2C_UNK))func_8021A764_5D5C34)(arg0, &D_8005520, 3, 2);
    ((M2C_UNK (*)(void *, M2C_UNK *, M2C_UNK, M2C_UNK))func_8021A764_5D5C34)(arg0, &D_8007520, 4, 2);
    ((M2C_UNK (*)(void *, M2C_UNK *, M2C_UNK))func_8021B064_5D6534)(arg0, &D_08003110_6E70F0, 0);
    ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))func_8021B09C_5D656C)(arg0, 0, 1);
}
