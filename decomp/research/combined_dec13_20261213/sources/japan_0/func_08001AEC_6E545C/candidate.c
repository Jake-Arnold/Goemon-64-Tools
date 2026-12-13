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

extern f32 func_80003D40_4940(u16);
#define call_func_80003D40_4940 ((f32 (*)(u16))func_80003D40_4940)
extern f32 func_80003DD0_49D0(u16);
#define call_func_80003DD0_49D0 ((f32 (*)(u16))func_80003DD0_49D0)
extern void func_80034E8C_35A8C(M2C_UNK *);
#define call_func_80034E8C_35A8C ((void (*)(M2C_UNK *))func_80034E8C_35A8C)
extern void func_8021BB8C_5D711C(void *, M2C_UNK);
#define call_func_8021BB8C_5D711C ((void (*)(void *, M2C_UNK))func_8021BB8C_5D711C)
extern void func_8021DAEC_5D907C(void *, M2C_UNK, M2C_UNK, M2C_UNK);
#define call_func_8021DAEC_5D907C ((void (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021DAEC_5D907C)
extern void func_8021DFEC_5D957C(void *);
#define call_func_8021DFEC_5D957C ((void (*)(void *))func_8021DFEC_5D957C)
extern s32 func_8021E024_5D95B4(M2C_UNK);
#define call_func_8021E024_5D95B4 ((s32 (*)(M2C_UNK))func_8021E024_5D95B4)
extern void func_8021EBE0_5DA170(void *, M2C_UNK, M2C_UNK);
#define call_func_8021EBE0_5DA170 ((void (*)(void *, M2C_UNK, M2C_UNK))func_8021EBE0_5DA170)
extern void func_802206F8_5DBC88(void *, f32, f32, f32, f32);
#define call_func_802206F8_5DBC88 ((void (*)(void *, f32, f32, f32, f32))func_802206F8_5DBC88)
extern M2C_UNK func_08001D10_6E5680;

void func_08001AEC_6E545C(void *arg0, void *arg1) {

    s32 spare;
    call_func_8021DFEC_5D957C(arg0);
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x141;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x6006E1;
    call_func_8021BB8C_5D711C(arg0, 4);
    M2C_FIELD(arg1, f32 *, 0x24) = (f32) 0.10000000149011612f;
    M2C_FIELD(arg1, f32 *, 0x20) = (f32) 0.10000000149011612f;
    M2C_FIELD(arg1, f32 *, 0x1C) = (f32) 0.10000000149011612f;
    call_func_8021DAEC_5D907C(arg0, 0x46, 0x1E, 0);
    call_func_802206F8_5DBC88(arg0, (f32) ((f64) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), f32 *, 8) - 5.0f) + ((f64) (f32) call_func_8021E024_5D95B4(0x64) / 10.0)), (f32) ((f64) ((M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), f32 *, 0xC) + 10.0f) - 5.0f) + ((f64) (f32) call_func_8021E024_5D95B4(0x64) / 10.0)), (f32) ((f64) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), f32 *, 0x10) - 5.0f) + ((f64) (f32) call_func_8021E024_5D95B4(0x64) / 10.0)), 4.0f);
    M2C_FIELD(arg0, f32 *, 0x78) = (f32) ((f64) call_func_80003D40_4940(M2C_FIELD(arg1, u16 *, 0x16)) * 4.0);
    M2C_FIELD(arg0, f32 *, 0x80) = (f64) call_func_80003DD0_49D0(M2C_FIELD(arg1, u16 *, 0x16)) * 4.0;
    M2C_FIELD(arg0, s16 *, 0x8A) = 0x78;
    M2C_FIELD(arg0, s8 *, 0x4C) = 6;
    call_func_8021EBE0_5DA170(arg0, 8, 0);
    call_func_80034E8C_35A8C(&func_08001D10_6E5680);
}
