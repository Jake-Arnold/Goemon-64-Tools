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
s32 func_801F354C_5AF51C(s32, u8 *, f32, f32, f32);
s32 func_801F36A4_5AF674(u8 *, u8 *, s32);
extern u8 D_80209CC0_5C5C90;
typedef struct {f32 a[2][3];} Table;
extern Table D_80209E3C_5C5E0C;
extern s32 D_80212010_5CDFE0[];

void func_801F4AEC_5B0ABC(u8 *arg0, u8 *arg1, s32 arg2) {
    u8 *temp_s0;
    s32 sp48;
    s32 sp44;
    Table sp2C;
    u8 *temp_v0;

    temp_s0 = FIELD(arg0, u8 **, 0x18);
    sp48 = FIELD(temp_s0, s32 *, 0);
    sp44 = FIELD(arg1, s32 *, 0x18);
    sp2C = D_80209E3C_5C5E0C;
    func_801F36A4_5AF674(temp_s0, &D_80209CC0_5C5C90, 0);
    FIELD(temp_s0, s32 *, 0x40) = (s32) D_80212010_5CDFE0[FIELD(arg1, u8 *, 0x90)];
    temp_v0 = (u8 *)sp2C.a[arg2];
    func_801F354C_5AF51C(sp44, temp_s0, FIELD(temp_v0, f32 *, 0), FIELD(temp_v0, f32 *, 4), FIELD(temp_v0, f32 *, 8));
    func_801F30E4_5AF0B4(sp48, 6);
}
