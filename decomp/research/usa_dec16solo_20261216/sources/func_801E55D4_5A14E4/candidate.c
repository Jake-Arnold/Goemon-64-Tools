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
#define NULL ((u8 *)0)
#define M2C_FIELD(p,T,o) (*(T)((u8 *)(p)+(o)))
void func_8001DB04_1E704(u8 *, u8 *, s32, u16, s32);
void func_80033898_34498(s32, u16, u16, f32 *, f32 *, f32 *);
void func_801E55A0_5A14B0(u8 *);

void func_801E55D4_5A14E4(u8 *arg0, f32 arg1, f32 arg2, volatile f32 arg3) {
    u8 *sp44;
    u8 *sp40;
    f32 sp3C;
    f32 sp38;
    f32 sp34;
    f32 sp30;
    f32 sp2C;
    f32 sp28;

    sp44 = M2C_FIELD(arg0, u8 **, 0x18);
    sp40 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x5C), u8 **, 0x8C), u8 **, 0x18);
    sp3C = arg1;
    sp34 = arg3;
    sp38 = arg2;
    sp30 = 0.0f;
    sp2C = 10.0f;
    sp28 = 12.0f;
    func_80033898_34498(M2C_FIELD(sp44, u16 *, 0x14), M2C_FIELD(sp44, u16 *, 0x16), M2C_FIELD(sp44, u16 *, 0x18), &sp3C, &sp38, &sp34);
    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x5C), u8 **, 0x8C), f32 *, 0x78) = sp3C;
    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x5C), u8 **, 0x8C), f32 *, 0x7C) = sp38;
    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x5C), u8 **, 0x8C), f32 *, 0x80) = sp34;
    func_80033898_34498(M2C_FIELD(sp44, u16 *, 0x14), M2C_FIELD(sp44, u16 *, 0x16), M2C_FIELD(sp44, u16 *, 0x18), &sp30, &sp2C, &sp28);
    M2C_FIELD(sp40, f32 *, 8) = (f32) (M2C_FIELD(sp44, f32 *, 8) + sp30);
    M2C_FIELD(sp40, f32 *, 0xC) = (f32) (M2C_FIELD(sp44, f32 *, 0xC) + sp2C);
    M2C_FIELD(sp40, f32 *, 0x10) = (f32) (M2C_FIELD(sp44, f32 *, 0x10) + sp28);
    func_8001DB04_1E704(sp40 + 0x14, arg0 + 0x84, 0, M2C_FIELD(arg0, u16 *, 0x94), 0);
    func_801E55A0_5A14B0(arg0);
}
