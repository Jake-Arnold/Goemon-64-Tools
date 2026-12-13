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
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define NULL ((void *)0)

extern unsigned char func_80003D40_4940[];
#define func_80003D40_4940 ((f32 (*)(u16))func_80003D40_4940)
extern unsigned char func_80003DD0_49D0[];
#define func_80003DD0_49D0 ((f32 (*)(u16))func_80003DD0_49D0)
extern unsigned char func_80034E8C_35A8C[];
#define func_80034E8C_35A8C ((void (*)(void *))func_80034E8C_35A8C)
extern unsigned char func_8021BB8C_5D711C[];
#define func_8021BB8C_5D711C ((M2C_UNK (*)(void *, int))func_8021BB8C_5D711C)
extern unsigned char func_8021DB18_5D90A8[];
#define func_8021DB18_5D90A8 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021DB18_5D90A8)
extern unsigned char func_8021EBE0_5DA170[];
#define func_8021EBE0_5DA170 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))func_8021EBE0_5DA170)
extern unsigned char func_8021F080_5DA610[];
#define func_8021F080_5DA610 ((M2C_UNK (*)(void *))func_8021F080_5DA610)
extern f32 D_08001DF0_6ED820;
extern M2C_UNK func_080014F0_6ECF20;

void func_080013C8_6ECDF8(void *arg0, void *arg1) {
    f32 rate;

    M2C_FIELD(arg0, s16 *, 0x5E) = 0x7E;
    M2C_FIELD(arg0, s32 *, 0x60) = 0xC006E0;
    func_8021BB8C_5D711C(arg0, 7);
    rate = D_08001DF0_6ED820;
    M2C_FIELD(arg1, f32 *, 0x24) = rate;
    M2C_FIELD(arg1, f32 *, 0x20) = rate;
    M2C_FIELD(arg1, f32 *, 0x1C) = rate;
    M2C_FIELD(arg0, f32 *, 0x78) = (f32) (2.0 * (f64) func_80003D40_4940(M2C_FIELD(arg1, u16 *, 0x16)));
    M2C_FIELD(arg0, f32 *, 0x7C) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x80) = (f32) (2.0 * (f64) func_80003DD0_49D0(M2C_FIELD(arg1, u16 *, 0x16)));
    func_8021F080_5DA610(arg0);
    M2C_FIELD(arg0, s16 *, 0x8A) = 0xB4;
    func_8021DB18_5D90A8(arg0, 0x14, 0, 0);
    M2C_FIELD(arg0, s8 *, 0x4C) = 0x7;
    func_8021EBE0_5DA170(arg0, 3, 0);
    M2C_FIELD(arg0, s8 *, 0x75) = 3;
    func_80034E8C_35A8C(&func_080014F0_6ECF20);
}
