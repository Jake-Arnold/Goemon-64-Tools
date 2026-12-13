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
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_UNALIGNED32(expr) (expr)
#define NULL ((void *)0)

f32 func_80003D40_4940(u16);
f32 func_80003DD0_49D0(u16);
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);
M2C_UNK func_8021B3BC_5D694C(void *, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_8021DAEC_5D907C(void *, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_8021DB00_5D9090(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32);
M2C_UNK func_8021DB3C_5D90CC(void *, M2C_UNK);
extern f32 D_08001BA8_6DA858;
extern M2C_UNK func_08001318_6D9FC8;

void func_08001388_6DA038(void *arg0, void *arg1) {
    f32 magnitude = 2.0f;
    f32 temp_f10;

    M2C_FIELD(arg0, s32 *, 0x60) = 0x2006E1;
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x1A5;
    M2C_FIELD(arg0, s16 *, 0x96) = 0x11;
    ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021B3BC_5D694C)(arg0, 3, 0x3DCCCCCD, 1);
    ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32))func_8021DB00_5D9090)(arg0, 0x28, 0x14, 0x14, 0);
    ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021DAEC_5D907C)(arg0, 0x50, 0xB4, -0xA);
    M2C_FIELD(arg1, f32 *, 0x1C) = M2C_FIELD(arg1, f32 *, 0x20) = M2C_FIELD(arg1, f32 *, 0x24) = (f32) D_08001BA8_6DA858;
    M2C_FIELD(arg1, u16 *, 0x14) = M2C_FIELD(arg1, u16 *, 0x18) = 0;
    M2C_FIELD(arg0, f32 *, 0x78) = (f32) (((f32 (*)(u16))func_80003D40_4940)(M2C_FIELD(arg1, u16 *, 0x16)) * magnitude);
    temp_f10 = ((f32 (*)(u16))func_80003DD0_49D0)(M2C_FIELD(arg1, u16 *, 0x16)) * magnitude;
    M2C_FIELD(arg0, s8 *, 0x4C) = 1;
    M2C_FIELD(arg0, f32 *, 0x80) = temp_f10;
    ((M2C_UNK (*)(void *, M2C_UNK))func_8021DB3C_5D90CC)(arg0, 4);
    ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_08001318_6D9FC8);
}
