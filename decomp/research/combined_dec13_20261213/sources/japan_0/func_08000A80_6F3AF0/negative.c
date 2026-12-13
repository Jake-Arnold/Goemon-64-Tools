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
#define call_func_8021BB8C_5D711C ((void (*)(void *, s32))func_8021BB8C_5D711C)
extern u8 func_8021BF18_5D74A8[];
#define call_func_8021BF18_5D74A8 ((s32 (*)(void *, M2C_UNK *, M2C_UNK))func_8021BF18_5D74A8)
extern u8 func_8021DB18_5D90A8[];
#define call_func_8021DB18_5D90A8 ((void (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021DB18_5D90A8)
extern u8 func_8021DFEC_5D957C[];
#define call_func_8021DFEC_5D957C ((void (*)(void *))func_8021DFEC_5D957C)
extern u8 func_8021E024_5D95B4[];
#define call_func_8021E024_5D95B4 ((s32 (*)(M2C_UNK))(u32)func_8021E024_5D95B4)
extern u8 func_8021EB78_5DA108[];
#define call_func_8021EB78_5DA108 ((void (*)(s32, f32))func_8021EB78_5DA108)
extern u8 func_8021EBE0_5DA170[];
#define call_func_8021EBE0_5DA170 ((void (*)(void *, M2C_UNK, M2C_UNK))func_8021EBE0_5DA170)
extern u8 func_8021F080_5DA610[];
#define call_func_8021F080_5DA610 ((void (*)(void *))func_8021F080_5DA610)
extern M2C_UNK func_08000C84_6F3CF4;
extern M2C_UNK func_80216ED8_5D2468;

void func_08000A80_6F3AF0(void *arg0, void *arg1) {
    s32 sp2C;
    f32 sp28;

    M2C_FIELD(arg0, s16 *, 0x5E) = 0x7f;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x4006E0;
    call_func_8021BB8C_5D711C(arg0, 7);
    M2C_FIELD(arg1, f32 *, 0x24) = (f32) 0.15000000596046448f;
    M2C_FIELD(arg1, f32 *, 0x20) = (f32) 0.15000000596046448f;
    M2C_FIELD(arg1, f32 *, 0x1C) = (f32) 0.15000000596046448f;
    call_func_8021F080_5DA610(arg0);
    M2C_FIELD(arg0, s16 *, 0x8A) = 0x78;
    M2C_FIELD(arg0, f32 *, 0xEC) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xDC) = (f32) M2C_FIELD(arg1, f32 *, 0xC);
    call_func_8021DB18_5D90A8(arg0, 0x14, 0, 0);
    M2C_FIELD(arg0, s8 *, 0x4C) = 6;
    call_func_8021EBE0_5DA170(arg0, 3, 0);
    sp2C = call_func_8021BF18_5D74A8(arg0, &func_80216ED8_5D2468, 8);
    if (sp2C != 0) {
        call_func_8021EB78_5DA108(sp2C, (f32) (((f64) (f32) call_func_8021E024_5D95B4(0xA) / 10.0) + 3.0));
    }
    call_func_8021DFEC_5D957C(arg0);
    sp28 = call_func_80003D40_4940(M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 0x16));
    M2C_FIELD(arg0, f32 *, 0xE0) = M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), f32 *, 8) + ((f32) call_func_8021E024_5D95B4(0x50) * sp28);
    sp28 = call_func_80003DD0_49D0(M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 0x16));
    M2C_FIELD(arg0, f32 *, 0xE4) = M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), f32 *, 0x10) + ((f32) call_func_8021E024_5D95B4(0x50) * sp28);
    call_func_80034E8C_35A8C(&func_08000C84_6F3CF4);
}
