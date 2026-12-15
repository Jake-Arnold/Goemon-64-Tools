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
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(p,t,o) (*(t)((u8 *)(p)+(o)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(t,x) ((t)(x))
#define NULL ((void *)0)

extern u8 func_80034E8C_35A8C[];
#define call_func_8003521C_35E1C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern u8 func_8021B3BC_5D694C[];
#define call_func_8021664C_5D1B1C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021B3BC_5D694C)
extern u8 func_8021DB18_5D90A8[];
#define call_func_80218DA8_5D4278 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021DB18_5D90A8)
extern u8 func_8021DB3C_5D90CC[];
#define call_func_80218DCC_5D429C ((M2C_UNK (*)(void *, M2C_UNK))func_8021DB3C_5D90CC)
extern f32 D_08000E58_6B1F28;
extern f32 D_08000E5C_6B1F2C;
extern M2C_UNK func_080005DC_6B16AC;

void func_080005F0_6B16C0(u8 *arg0, u8 *arg1) {
    f32 var_f0;

    M2C_FIELD(arg0, s32 *, 0x60) = 0xE1;
    call_func_8021664C_5D1B1C(arg0, 0, 0x3F800000, 2);
    if (M2C_FIELD(arg0, u8 *, 0xD4) == 0) {
        var_f0 = D_08000E58_6B1F28;
        M2C_FIELD(arg1, f32 *, 0x24) = var_f0;
        M2C_FIELD(arg1, f32 *, 0x20) = var_f0;
        M2C_FIELD(arg1, f32 *, 0x1C) = var_f0;
    } else if (M2C_FIELD(arg0, u8 *, 0xD4) == 1) {
        var_f0 = D_08000E5C_6B1F2C;
        M2C_FIELD(arg1, f32 *, 0x24) = var_f0;
        M2C_FIELD(arg1, f32 *, 0x20) = var_f0;
        M2C_FIELD(arg1, f32 *, 0x1C) = var_f0;
    }
    call_func_80218DA8_5D4278(arg0, 0, 0, 0);
    call_func_80218DCC_5D429C(arg0, 1);
    call_func_8003521C_35E1C(&func_080005DC_6B16AC);
}
