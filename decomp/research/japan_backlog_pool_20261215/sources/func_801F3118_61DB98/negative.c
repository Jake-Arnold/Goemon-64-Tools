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

M2C_UNK func_8000C568_D168();                       /* extern */
M2C_UNK func_80034B44_35744();                      /* extern */
M2C_UNK func_80034E9C_35A9C(void *, M2C_UNK *);     /* extern */
M2C_UNK func_8003D098_3DC98();                      /* extern */
M2C_UNK func_801D88EC_60336C(void *, M2C_UNK *);    /* extern */
extern M2C_UNK D_802108A0_63B320;
extern u8 *D_80214600_63F080;
extern M2C_UNK func_801EA324_614DA4;

void func_801F3118_61DB98(s32 arg0, M2C_UNK arg1) {
    f32 *coords = (f32 *)(D_80214600_63F080 + 0xA0);
    void *sp20;
    void *temp_a0;

    coords[2] = 0.0f;
    coords[1] = 0.0f;
    coords[0] = 0.0f;
    coords[3] = 0.0f;
    coords[4] = 0.0f;
    coords[5] = -100.0f;
    M2C_FIELD(D_80214600_63F080, s32 *, 0x1EC) = 0xA;
    M2C_FIELD(D_80214600_63F080, s32 *, 0x1F4) = 0x137;
    M2C_FIELD(D_80214600_63F080, s32 *, 0x1F0) = 0xE;
    M2C_FIELD(D_80214600_63F080, s32 *, 0x1F8) = 0xE0;
    func_8003D098_3DC98();
    func_8000C568_D168();
    M2C_FIELD(D_80214600_63F080, s8 *, 0x2C1) = 0;
    M2C_FIELD(D_80214600_63F080, s8 *, 0x2C2) = 0;
    M2C_FIELD(D_80214600_63F080, s8 *, 0x2C3) = 0;
    temp_a0 = M2C_FIELD(D_80214600_63F080, void **, 0x1D8);
    sp20 = M2C_FIELD(temp_a0, void **, 0x18);
    func_80034E9C_35A9C(temp_a0, &func_801EA324_614DA4);
    func_801D88EC_60336C(M2C_FIELD(D_80214600_63F080, void **, 0x1D8), &D_802108A0_63B320);
    M2C_FIELD(sp20, f32 *, 0xC) = -106.0f;
    func_80034B44_35744();
}
