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

extern u8 func_80003E10_4A10[];
#define call_func_80003E10_4A10 ((f32 (*)(u16))func_80003E10_4A10)
extern u8 func_80003EA0_4AA0[];
#define call_func_80003EA0_4AA0 ((f32 (*)(u16))func_80003EA0_4AA0)
extern u8 func_8000F420_10020[];
#define call_func_8000F420_10020 ((M2C_UNK (*)(M2C_UNK, M2C_UNK *, void *, M2C_UNK))func_8000F420_10020)
extern u8 func_8003521C_35E1C[];
#define call_func_8003521C_35E1C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern u8 func_80216E1C_5D22EC[];
#define call_func_80216E1C_5D22EC ((M2C_UNK (*)(void *, M2C_UNK))func_80216E1C_5D22EC)
extern u8 func_80218DA8_5D4278[];
#define call_func_80218DA8_5D4278 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_80218DA8_5D4278)
extern u8 func_80219E70_5D5340[];
#define call_func_80219E70_5D5340 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))func_80219E70_5D5340)
extern u8 func_8021A310_5D57E0[];
#define call_func_8021A310_5D57E0 ((M2C_UNK (*)(void *))func_8021A310_5D57E0)
extern f32 D_08004990_6D3A70;
extern f32 D_08004994_6D3A74;
extern f32 D_08004998_6D3A78;
extern f32 D_0800499C_6D3A7C;
extern f32 D_080049A0_6D3A80;
extern M2C_UNK D_8020CBF0_5C8B00;
extern M2C_UNK func_08000FEC_6D00CC;

void func_08000E44_6CFF24(u8 *arg0, u8 *arg1) {
    f32 scale;
    s32 temp_v0;

    M2C_FIELD(arg0, s16 *, 0x5A) = 0x7E;
    M2C_FIELD(arg0, s32 *, 0x60) = 0xC006E0;
    call_func_80216E1C_5D22EC(arg0, 7);
    scale = D_08004990_6D3A70;
    M2C_FIELD(arg1, f32 *, 0x24) = scale;
    M2C_FIELD(arg1, f32 *, 0x20) = scale;
    M2C_FIELD(arg1, f32 *, 0x1C) = scale;
    temp_v0 = M2C_FIELD(arg0, s32 *, 0xE8);
    if (temp_v0 & 1) {
        M2C_FIELD(arg0, f32 *, 0x7C) = (f32) D_08004994_6D3A74;
    } else if (temp_v0 & 2) {
        M2C_FIELD(arg0, f32 *, 0x7C) = (f32) D_08004998_6D3A78;
    } else if (temp_v0 & 4) {
        M2C_FIELD(arg0, f32 *, 0x7C) = (f32) D_0800499C_6D3A7C;
    } else if (temp_v0 & 8) {
        M2C_FIELD(arg0, f32 *, 0x7C) = (f32) D_080049A0_6D3A80;
    } else if (temp_v0 & 0x10) {
        M2C_FIELD(arg0, f32 *, 0x7C) = 6.0f;
    }
    M2C_FIELD(arg0, f32 *, 0x78) = (f32) (f64) call_func_80003E10_4A10(M2C_FIELD(arg1, u16 *, 0x16));
    M2C_FIELD(arg0, f32 *, 0x80) = (f32) (f64) call_func_80003EA0_4AA0(M2C_FIELD(arg1, u16 *, 0x16));
    call_func_8021A310_5D57E0(arg0);
    M2C_FIELD(arg0, s16 *, 0x8A) = 0xB4;
    call_func_80218DA8_5D4278(arg0, 0x14, 0, 0);
    M2C_FIELD(arg0, s8 *, 0x4C) = 6;
    call_func_80219E70_5D5340(arg0, 3, 0);
    M2C_FIELD(arg0, s8 *, 0x75) = 0x14;
    call_func_8000F420_10020(0x25A, &D_8020CBF0_5C8B00, arg1, 0x43C80000);
    call_func_8003521C_35E1C(&func_08000FEC_6D00CC);
}
