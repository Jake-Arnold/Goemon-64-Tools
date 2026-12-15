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

extern u8 func_8003521C_35E1C[];
#define call_func_8003521C_35E1C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern u8 func_80216E1C_5D22EC[];
#define call_func_80216E1C_5D22EC ((M2C_UNK (*)(void *, M2C_UNK))func_80216E1C_5D22EC)
extern u8 func_802192B4_5D4784[];
#define call_func_802192B4_5D4784 ((s32 (*)(M2C_UNK))func_802192B4_5D4784)
extern u8 func_8021A26C_5D573C[];
#define call_func_8021A26C_5D573C ((s32 (*)(void *, u8, M2C_UNK, M2C_UNK, s32))func_8021A26C_5D573C)
extern u8 func_8021F154_5DA624[];
#define call_func_8021F154_5DA624 ((M2C_UNK (*)(void *, f32, s32, s32))func_8021F154_5DA624)
extern M2C_UNK func_08000E24_6E9F74;

typedef struct { u8 leading[0x14]; u16 rx,ry,rz; } Rotated;
void func_08000C74_6E9DC4(u8 *arg0, Rotated *arg1) {
    s32 pad[2]; /* original stack extent; purpose unknown */
    s32 sp34;
    f32 temp_f0;
    s32 temp_s0;

    M2C_FIELD(arg0, u8 *, 0xD4) = 0xFFU;
    arg1->rx = arg1->ry = arg1->rz = 0;
    M2C_FIELD(arg1, s32 *, 0x30) = (s32) (call_func_8021A26C_5D573C(arg0, M2C_FIELD(arg0, u8 *, 0xD0), 0, 0, 0) | 0x40000000 | 0x20000000);
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x7E;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x02C007E0;
    M2C_FIELD(arg0, s8 *, 0x75) = 0xF;
    call_func_80216E1C_5D22EC(arg0, 0);
    M2C_FIELD(arg1, f32 *, 0x1C) += M2C_FIELD(arg1, f32 *, 0x1C) * (f32) call_func_802192B4_5D4784(3);
    M2C_FIELD(arg1, f32 *, 0x20) += M2C_FIELD(arg1, f32 *, 0x1C) * (f32) call_func_802192B4_5D4784(3);
    M2C_FIELD(arg1, f32 *, 0x24) += M2C_FIELD(arg1, f32 *, 0x1C) * (f32) call_func_802192B4_5D4784(3);
    temp_s0 = call_func_802192B4_5D4784(0xA);
    sp34 = call_func_802192B4_5D4784(0x1FF);
    call_func_8021F154_5DA624(arg0, (f32) (((f64) (f32) temp_s0 / 10.0) + 3.0), (0x400 - sp34) & 0xFFFF, call_func_802192B4_5D4784(0x3FF) & 0xFFFF);
    call_func_8003521C_35E1C(&func_08000E24_6E9F74);
}
