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

f32 func_80003D40_4940(s32);
f32 func_80003DD0_49D0(u16);
M2C_UNK func_8000F1E0_FDE0(M2C_UNK, M2C_UNK *, void *, M2C_UNK);
s32 func_80029A88_2A688(f32, f32, f32);
M2C_UNK func_80034B44_35744();
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);
u16 func_8021FB40_5DB0D0(f32, f32);
extern M2C_UNK D_802119E0_5CD9B0;
extern M2C_UNK func_0800212C_6E5A9C;

void func_08001FE0_6E5950(void *arg0, void *arg1) {
    f32 sp34;
    f32 off_z;
    f32 x, y, z;
    u16 sp22;
    u16 temp_v0;

    M2C_FIELD(arg1, u16 *, 0x16) = (u16) ((M2C_FIELD(arg1, u16 *, 0x16) + 0x81) & 0x3FF);
    temp_v0 = ((u16 (*)(f32, f32))func_8021FB40_5DB0D0)(M2C_FIELD(arg0, f32 *, 0x78), M2C_FIELD(arg0, f32 *, 0x80));
    sp22 = temp_v0;
    sp34 = ((f32 (*)(s32))func_80003D40_4940)(temp_v0 & 0xFFFF) * 12.0f;
    off_z = (((f32 (*)(u16))func_80003DD0_49D0)(sp22) * 12.0f);
    x = M2C_FIELD(arg1, f32 *, 8) + sp34;
    y = M2C_FIELD(arg1, f32 *, 0xC);
    z = M2C_FIELD(arg1, f32 *, 0x10) + off_z;
    if (((s32 (*)(f32, f32, f32))func_80029A88_2A688)(x,y,z) != 0) {
        M2C_FIELD(arg0, u16 *, 0x8A) = 0x3CU;
        M2C_FIELD(arg1, f32 *, 0xC) = (f32) (M2C_FIELD(arg1, f32 *, 0xC) + 5.0f);
        ((M2C_UNK (*)(M2C_UNK, M2C_UNK *, void *, M2C_UNK))func_8000F1E0_FDE0)(0x269, &D_802119E0_5CD9B0, arg1, 0x43C80000);
        ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_0800212C_6E5A9C);
        return;
    }
    if ((M2C_FIELD(arg0, u16 *, 0x8A)-- == 0) || (M2C_FIELD(arg0, s32 *, 0x68) & 0x200)) {
        ((M2C_UNK (*)(void))func_80034B44_35744)();
    }
}
