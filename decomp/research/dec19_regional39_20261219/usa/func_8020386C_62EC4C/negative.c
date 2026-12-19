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

M2C_UNK func_8000E808_F408(u16, u16, u16, f32 *, f32 *, f32 *);
M2C_UNK func_801E006C_60B44C(void *, f32, M2C_UNK, M2C_UNK, f32, f32, f32, f32);
extern u8 D_8020B5A0_636980;

void func_8020386C_62EC4C(u8 *arg0, u8 arg1) {
    u8 *temp_v0;
    f32 sp38;
    f32 sp34;
    f32 sp30;

    temp_v0 = M2C_FIELD(arg0, void **, 0x1C);
    sp38 = M2C_FIELD(temp_v0, f32 *, 0x1C) * M2C_FIELD((&D_8020B5A0_636980 + arg1 * 0xC), f32 *, 0);
    sp34 = M2C_FIELD(temp_v0, f32 *, 0x20) * M2C_FIELD((&D_8020B5A0_636980 + arg1 * 0xC), f32 *, 4);
    sp30 = M2C_FIELD(temp_v0, f32 *, 0x24) * M2C_FIELD((&D_8020B5A0_636980 + arg1 * 0xC), f32 *, 8);
    func_8000E808_F408(M2C_FIELD(temp_v0, u16 *, 0x14), M2C_FIELD(temp_v0, u16 *, 0x16), M2C_FIELD(temp_v0, u16 *, 0x18), &sp38, &sp34, &sp30);
    sp38 = M2C_FIELD(temp_v0, f32 *, 8) + sp38;
    sp34 = M2C_FIELD(temp_v0, f32 *, 0xC) + sp34;
    sp30 = M2C_FIELD(temp_v0, f32 *, 0x10) + sp30;
    func_801E006C_60B44C(arg0, 0.0f, 0, 0, M2C_FIELD(temp_v0, f32 *, 0x1C), sp38, sp34, sp30);
}
