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
typedef signed char M2C_UNK8;
typedef signed short M2C_UNK16;
typedef signed long long M2C_UNK64;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_UNALIGNED32(expr) (expr)
#define NULL ((void *)0)

extern u8 func_80003D40_4940[];
#define call_func_80003D40_4940 ((f32 (*)(u16))func_80003D40_4940)
extern u8 func_80003DD0_49D0[];
#define call_func_80003DD0_49D0 ((f32 (*)(u16))func_80003DD0_49D0)
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((void (*)(M2C_UNK *))func_80034E8C_35A8C)
extern u8 func_8021BB8C_5D711C[];
#define call_func_8021BB8C_5D711C ((void (*)(void *, M2C_UNK))func_8021BB8C_5D711C)
extern u8 func_8021DB18_5D90A8[];
#define call_func_8021DB18_5D90A8 ((void (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021DB18_5D90A8)
extern u8 func_8021DFEC_5D957C[];
#define call_func_8021DFEC_5D957C ((void (*)(void *))func_8021DFEC_5D957C)
extern u8 func_8021EFDC_5DA56C[];
#define call_func_8021EFDC_5DA56C ((s32 (*)(void *, u8, M2C_UNK, M2C_UNK, s32))func_8021EFDC_5DA56C)
extern u8 func_8021F080_5DA610[];
#define call_func_8021F080_5DA610 ((void (*)(void *))func_8021F080_5DA610)
extern u8 func_802206F8_5DBC88[];
#define call_func_802206F8_5DBC88 ((void (*)(void *, s32, f32, s32, f32))func_802206F8_5DBC88)
extern u8 func_8022982C_5E4DBC[];
#define call_func_8022982C_5E4DBC ((void (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8022982C_5E4DBC)
extern f32 D_08004DC0_6E8730;
extern f64 D_08004DC8_6E8738;
extern f64 D_08004DD0_6E8740;
extern M2C_UNK func_08004A58_6E83C8;

void func_080048B4_6E8224(void *arg0, void *arg1) {
    void *temp_v0;

    M2C_FIELD(arg0, u8 *, 0xe4) = 0xB4U;
    M2C_FIELD(arg1, s32 *, 0x30) = (s32) (call_func_8021EFDC_5DA56C(arg0, M2C_FIELD(arg0, u8 *, 0xE0), 0, 0, 0) | 0x20000000);
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x7E;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x4006E2;
    call_func_8021DB18_5D90A8(arg0, 0x258, 0x32, 0);
    call_func_8021DFEC_5D957C(arg0);
    call_func_8021BB8C_5D711C(arg0, 6);
    call_func_8022982C_5E4DBC(arg0, 2, 0x3F800000, 1);
    call_func_8021F080_5DA610(arg0);
    M2C_FIELD(arg0, s16 *, 0x8A) = 0x3C;
    M2C_FIELD(arg0, s8 *, 0x4C) = 6;
    M2C_FIELD(arg1, f32 *, 0x1C) = (f32) 0.009999999776482582f;
    M2C_FIELD(arg1, f32 *, 0x20) = (f32) 0.009999999776482582f;
    M2C_FIELD(arg1, f32 *, 0x24) = (f32) 0.009999999776482582f;
    temp_v0 = M2C_FIELD(arg0, void **, 0x84);
    call_func_802206F8_5DBC88(arg0, M2C_FIELD(temp_v0, s32 *, 8), M2C_FIELD(temp_v0, f32 *, 0xC) + 5.0f, M2C_FIELD(temp_v0, s32 *, 0x10), D_08004DC0_6E8730);
    M2C_FIELD(arg0, f32 *, 0x78) = (f32) ((f64) call_func_80003D40_4940(M2C_FIELD(arg0, u16 *, 0x88)) * D_08004DC8_6E8738);
    M2C_FIELD(arg0, f32 *, 0x80) = (f32) ((f64) call_func_80003DD0_49D0(M2C_FIELD(arg0, u16 *, 0x88)) * D_08004DD0_6E8740);
    call_func_80034E8C_35A8C(&func_08004A58_6E83C8);
}
