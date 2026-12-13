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
extern u8 func_8021DB18_5D90A8[];
#define call_func_8021DB18_5D90A8 ((void (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021DB18_5D90A8)
extern u8 func_8021EFDC_5DA56C[];
#define call_func_8021EFDC_5DA56C ((s32 (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32))func_8021EFDC_5DA56C)
extern M2C_UNK func_080012FC_6E4C6C;

void func_080011E8_6E4B58(void *arg0, void *arg1) {
    f64 temp_f4;

    M2C_FIELD(arg1, s32 *, 0x34) = (s32) (call_func_8021EFDC_5DA56C(arg0, 0x96, 0, 0, 0) | 0x20000000);
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x7E;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x4006E0;
    M2C_FIELD(arg1, f32 *, 0x1C) = (f32) 0.10000000149011612f;
    M2C_FIELD(arg1, f32 *, 0x20) = (f32) 0.10000000149011612f;
    M2C_FIELD(arg1, f32 *, 0x24) = (f32) 0.10000000149011612f;
    M2C_FIELD(arg0, s8 *, 0x4C) = 6;
    M2C_FIELD(arg0, f32 *, 0x78) = (f32) ((f64) call_func_80003D40_4940(M2C_FIELD(arg1, u16 *, 0x16)) * 5.0);
    temp_f4 = (f64) call_func_80003DD0_49D0(M2C_FIELD(arg1, u16 *, 0x16)) * 5.0;
    M2C_FIELD(arg0, s16 *, 0x8A) = 0x96;
    M2C_FIELD(arg0, f32 *, 0x80) = (f32) temp_f4;
    call_func_8021DB18_5D90A8(arg0, 0x50, 0, 0);
    call_func_80034E8C_35A8C(&func_080012FC_6E4C6C);
}
