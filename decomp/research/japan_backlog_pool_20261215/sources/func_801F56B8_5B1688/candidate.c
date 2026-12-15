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

#define FIELD(p,T,off) (*(T)((u8 *)(p) + (off)))
s32 func_801F30E4_5AF0B4(s32, s32);
s32 func_801F36A4_5AF674(u8 *, u8 *, s32);
s32 func_801F5804_5B17D4(u8 *, f32 *, f32 *, f32 *, s32, s32);
extern u8 D_80209CC0_5C5C90;
typedef struct {f32 a[3][3];} Table;
extern Table D_80209E7C_5C5E4C;
extern s32 D_80212010_5CDFE0[];

void func_801F56B8_5B1688(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3) {
    u8 *temp_s1;
    s32 sp60;
    u8 *temp_s0;
    Table sp38;
    f32 sp34;
    f32 sp30;
    f32 sp2C;

    temp_s1 = FIELD(arg0, u8 **, 0x18);
    sp60 = FIELD(temp_s1, s32 *, 0);
    temp_s0 = FIELD(arg1, u8 **, 0x18);
    sp38 = D_80209E7C_5C5E4C;
    func_801F36A4_5AF674(temp_s1, &D_80209CC0_5C5C90, 0);
    FIELD(temp_s1, s32 *, 0x40) = (s32) D_80212010_5CDFE0[FIELD(arg1, u8 *, 0x90)];

    sp34 = FIELD(temp_s0, f32 *, 0x1C) * sp38.a[arg2][0];
    sp30 = FIELD(temp_s0, f32 *, 0x20) * sp38.a[arg2][1];
    sp2C = FIELD(temp_s0, f32 *, 0x24) * sp38.a[arg2][2];
    func_801F5804_5B17D4(temp_s0, &sp34, &sp30, &sp2C, arg2, arg3);
    FIELD(temp_s1, f32 *, 8) = (f32) (FIELD(temp_s0, f32 *, 8) + sp34);
    FIELD(temp_s1, f32 *, 0xC) = (f32) (FIELD(temp_s0, f32 *, 0xC) + sp30);
    FIELD(temp_s1, f32 *, 0x10) = (f32) (FIELD(temp_s0, f32 *, 0x10) + sp2C);
    func_801F30E4_5AF0B4(sp60, 5);
}
