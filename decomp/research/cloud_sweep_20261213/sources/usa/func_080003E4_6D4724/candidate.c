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

f32 func_80003E10_4A10(u16);
f32 func_80003EA0_4AA0(u16);
M2C_UNK func_8003521C_35E1C(M2C_UNK *);
M2C_UNK func_8021664C_5D1B1C(void *, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_80218D7C_5D424C(void *, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_80218D90_5D4260(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32);
M2C_UNK func_80218DA8_5D4278(void *, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_8021927C_5D474C();
extern f32 D_08001BA8_6D5EE8;
extern M2C_UNK func_08000310_6D4650;

void func_080003E4_6D4724(void *arg0, void *arg1) {
    f32 magnitude = 1.0f;
    ((M2C_UNK (*)(void))func_8021927C_5D474C)();
    M2C_FIELD(arg0, s32 *, 0x60) = 0x200EE1;
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x191;
    M2C_FIELD(arg0, s16 *, 0x96) = 0x11;
    ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021664C_5D1B1C)(arg0, 0, 0x3DCCCCCD, 1);
    M2C_FIELD(arg1, f32 *, 0x1C) = M2C_FIELD(arg1, f32 *, 0x20) = M2C_FIELD(arg1, f32 *, 0x24) = (f32) D_08001BA8_6D5EE8;
    M2C_FIELD(arg1, u16 *, 0x14) = M2C_FIELD(arg1, u16 *, 0x18) = 0;
    M2C_FIELD(arg0, f32 *, 0x78) = (f32) (((f32 (*)(u16))func_80003E10_4A10)(M2C_FIELD(arg1, u16 *, 0x16)) * magnitude);
    M2C_FIELD(arg0, f32 *, 0x80) = (f32) (((f32 (*)(u16))func_80003EA0_4AA0)(M2C_FIELD(arg1, u16 *, 0x16)) * magnitude);
    ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_80218D7C_5D424C)(arg0, 0x50, 0xB4, -0xA);
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_80218DA8_5D4278)(arg0, 0xC8, 0x14, 0);
    M2C_FIELD(arg0, s8 *, 0x4C) = 1;
    ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32))func_80218D90_5D4260)(arg0, 0x1E, 0xF, 0xF, 0);
    M2C_FIELD(arg0, s16 *, 0x94) = 0x11;
    ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)(&func_08000310_6D4650);
}
