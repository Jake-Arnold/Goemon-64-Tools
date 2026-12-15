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

f32 func_80003D40_4940(u16);
f32 func_80003DD0_49D0(u16);
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);
M2C_UNK func_8021BB8C_5D711C(void *, M2C_UNK);
M2C_UNK func_8021DB18_5D90A8(void *, M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_8021EFDC_5DA56C(void *, u8, M2C_UNK, M2C_UNK, s32);
M2C_UNK func_8021F080_5DA610(void *);
M2C_UNK func_8022982C_5E4DBC(void *, M2C_UNK, M2C_UNK, M2C_UNK);
extern f32 D_0800C250_6C3FD0;
extern f64 D_0800C258_6C3FD8;
extern f64 D_0800C260_6C3FE0;
extern M2C_UNK func_08000EE0_6B8C60;

void func_08000D68_6B8AE8(void *arg0, void *arg1) {
    void *parent;
    void *sp28;
    f32 scale;

    parent = M2C_FIELD(arg0, void **, 0xD0);
    sp28 = M2C_FIELD(parent, void **, 0x18);
    M2C_FIELD(arg0, u8 *, 0xED) = 0x78U;
    M2C_FIELD(arg0, s8 *, 0x6D) = 1;
    M2C_FIELD(arg1, s32 *, 0x30) = (s32) (((s32 (*)(void *, u8, M2C_UNK, M2C_UNK, s32))func_8021EFDC_5DA56C)(arg0, M2C_FIELD(arg0, u8 *, 0xED), 0, 0, 0) | 0x20000000);
    M2C_FIELD(arg1, s8 *, 5) = 0xA;
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x7E;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x4006E2;
    ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021DB18_5D90A8)(arg0, 0x258, 0x32, 0);
    scale = D_0800C250_6C3FD0;
    M2C_FIELD(arg1, f32 *, 0x24) = scale;
    M2C_FIELD(arg1, f32 *, 0x20) = scale;
    M2C_FIELD(arg1, f32 *, 0x1C) = scale;
    ((M2C_UNK (*)(void *, M2C_UNK))func_8021BB8C_5D711C)(arg0, 6);
    ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8022982C_5E4DBC)(arg0, 2, 0x3F800000, 1);
    ((M2C_UNK (*)(void *))func_8021F080_5DA610)(arg0);
    M2C_FIELD(arg0, s8 *, 0x4C) = 6;
    M2C_FIELD(arg0, f32 *, 0x78) = (f32) ((f64) ((f32 (*)(u16))func_80003D40_4940)(M2C_FIELD(sp28, u16 *, 0x16)) * D_0800C258_6C3FD8);
    M2C_FIELD(arg0, f32 *, 0x80) = (f32)((f64) ((f32 (*)(u16))func_80003DD0_49D0)(M2C_FIELD(sp28, u16 *, 0x16)) * D_0800C260_6C3FE0);
    M2C_FIELD(arg0, s16 *, 0x8A) = 0xF;
    ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_08000EE0_6B8C60);
}
