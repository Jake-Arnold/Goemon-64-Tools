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
#define M2C_FIELD(p,T,o) (*(T)((u8 *)(p)+(o)))
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);
M2C_UNK func_801E52CC_60FD4C(u8 *, s32, f32, f32, f32, f32, f32, f32, f32, f32);
extern u8 *D_80214600_63F080;
extern M2C_UNK func_801D71A8_601C28;

void func_801D7068_601AE8(u8 *arg0, M2C_UNK arg1) {
    u8 *sp3C;
    s32 flag;

    sp3C = D_80214600_63F080 + 0x100;
    func_801E52CC_60FD4C(arg0, 6, 0.3f, 0.1f, -10.0f, -25.0f, -50.0f, 50.0f, 50.0f, 20.0f);
    if (!(M2C_FIELD(arg0, s32 *, 0x7C) & 0xF)) {
        func_801E52CC_60FD4C(arg0, 7, 0.3f, 0.1f, 0.0f, 10.0f, -40.0f, 40.0f, 40.0f, 20.0f);
    }
    flag = M2C_FIELD(D_80214600_63F080, s32 *, 0x2C8);
    flag = (flag & 4) - 2;
    M2C_FIELD(sp3C, s8 *, 0xC) = flag * 3 - 5;
    if (--M2C_FIELD(arg0, s32 *, 0x7C) == 0) {
        M2C_FIELD(arg0, s32 *, 0x7C) = 0x50;
        func_80034E8C_35A8C(&func_801D71A8_601C28);
    }
}
