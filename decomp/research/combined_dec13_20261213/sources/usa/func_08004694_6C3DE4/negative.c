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
typedef signed char M2C_UNK8;
typedef signed short M2C_UNK16;
typedef signed long long M2C_UNK64;
#define M2C_FIELD(base,type,offset) (*(type)((s8 *)(base)+(offset)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(type,x) ((type)(x))
#define NULL ((u8 *)0)
extern u8 func_80003E10_4A10[];
#define call_func_80003E10_4A10 ((f32 (*)(u16))func_80003E10_4A10)                        /* extern */
extern f32 func_80003EA0_4AA0(u16);
#define call_func_80003EA0_4AA0 ((f32 (*)(u16))func_80003EA0_4AA0)                        /* extern */
extern u8 func_8003521C_35E1C[];
#define call_func_8003521C_35E1C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)             /* extern */
extern u8 func_8021664C_5D1B1C[];
#define call_func_8021664C_5D1B1C ((M2C_UNK (*)(u8 *, s32, f32, s32))func_8021664C_5D1B1C) /* extern */
extern u8 func_80218DCC_5D429C[];
#define call_func_80218DCC_5D429C ((M2C_UNK (*)(u8 *, M2C_UNK))func_80218DCC_5D429C)      /* extern */
extern M2C_UNK D_08007C30_6C7380;
extern f32 D_08008A1C_6C816C;
extern M2C_UNK func_0800488C_6C3FDC;

void func_08004694_6C3DE4(u8 *arg0, u8 *arg1) {
    u8 *sp2C;
    f32 scale;
    s32 unused[1];

    sp2C = M2C_FIELD(arg0, u8 **, 0xDC);
    M2C_FIELD(arg1, s32 *, 0x30) = (s32) ((s32) &D_08007C30_6C7380 | 0x20000000);
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x19E;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x2006E1;
    M2C_FIELD(arg0, s16 *, 0x8A) = 0x78;
    call_func_8021664C_5D1B1C(arg0, 0, 1.0f, 0);
    call_func_80218DCC_5D429C(arg0, 1);
    M2C_FIELD(arg0, s8 *, 0x4C) = 1;
    scale = 0.1f;
    M2C_FIELD(arg1, f32 *, 0x1C) = scale;
    M2C_FIELD(arg1, f32 *, 0x20) = scale;
    M2C_FIELD(arg1, f32 *, 0x24) = scale;
    if (M2C_FIELD(sp2C, u8 *, 0xD3) == 0) {
        M2C_FIELD(arg0, f32 *, 0x78) = (f32) (2.0 * (f64) call_func_80003E10_4A10(M2C_FIELD(arg1, u16 *, 0x16)));
        M2C_FIELD(arg0, f32 *, 0x80) = (f32) (2.0 * (f64) call_func_80003EA0_4AA0(M2C_FIELD(arg1, u16 *, 0x16)));
    }
    if (M2C_FIELD(sp2C, u8 *, 0xD3) == 1) {
        M2C_FIELD(arg0, f32 *, 0x78) = (f32) ((f64) call_func_80003E10_4A10(M2C_FIELD(arg1, u16 *, 0x16)) * 4.0);
        M2C_FIELD(arg0, f32 *, 0x80) = (f32) ((f64) call_func_80003EA0_4AA0(M2C_FIELD(arg1, u16 *, 0x16)) * 4.0);
    }
    if (M2C_FIELD(sp2C, u8 *, 0xD3) == 2) {
        M2C_FIELD(arg0, f32 *, 0x78) = (f32) ((f64) call_func_80003E10_4A10(M2C_FIELD(arg1, u16 *, 0x16)) * 6.0);
        M2C_FIELD(arg0, f32 *, 0x80) = (f32) ((f64) call_func_80003EA0_4AA0(M2C_FIELD(arg1, u16 *, 0x16)) * 6.0);
    }
    call_func_8003521C_35E1C(&func_0800488C_6C3FDC);
}
