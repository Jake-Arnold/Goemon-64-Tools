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
#define NULL ((u8 *)0)

M2C_UNK func_8000E5C8_F1C8(M2C_UNK, s32, M2C_UNK, f32 *, f32 *, f32 *);
extern f32 D_8020F614_63A094[][3];
extern u16 D_8020F62C_63A0AC[];
extern u8 *D_80214600_63F080;

void func_801E2B18_60D598(u8 *arg0) {
    u32 gap;
    u8 *sp48 = M2C_FIELD(arg0, u8 **, 0x18);
    u8 *sp44 = M2C_FIELD(D_80214600_63F080, u8 **, 0x1C);
    f32 sp40;
    f32 sp3C;
    f32 sp38;
    f32 var_f0;
    s32 sp2C;
    var_f0 = M2C_FIELD(D_80214600_63F080, f32 *, 4);
    if (var_f0 < 0.0f) {
        var_f0 = M2C_FIELD(D_80214600_63F080, f32 *, 4) + 360.0f;
    }
    sp40 = D_8020F614_63A094[M2C_FIELD(arg0, s32 *, 0x94)][0] + M2C_FIELD(arg0, f32 *, 0x98);
    sp3C = D_8020F614_63A094[M2C_FIELD(arg0, s32 *, 0x94)][1] + M2C_FIELD(arg0, f32 *, 0x9C);
    sp38 = D_8020F614_63A094[M2C_FIELD(arg0, s32 *, 0x94)][2] + M2C_FIELD(arg0, f32 *, 0xA0);
    sp2C = (u32) ((var_f0 / 360.0f) * 1024.0f) & 0xFFFF;
    func_8000E5C8_F1C8(0, sp2C, 0, &sp40, &sp3C, &sp38);
    M2C_FIELD(sp48, f32 *, 8) = (f32) (M2C_FIELD(sp44, f32 *, 8) + sp40);
    M2C_FIELD(sp48, f32 *, 0xC) = (f32) (M2C_FIELD(sp44, f32 *, 0xC) + sp3C);
    M2C_FIELD(sp48, f32 *, 0x10) = (f32) (M2C_FIELD(sp44, f32 *, 0x10) + sp38);
    M2C_FIELD(sp48, s16 *, 0x14) = 0x3B0;
    M2C_FIELD(sp48, s16 *, 0x16) = (s16) (D_8020F62C_63A0AC[M2C_FIELD(arg0, s32 *, 0x94)] + sp2C + 0x200);
    M2C_FIELD(sp48, s16 *, 0x18) = 0;
}
