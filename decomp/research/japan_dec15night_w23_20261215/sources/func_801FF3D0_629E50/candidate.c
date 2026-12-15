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

M2C_UNK func_8000C568_D168();
M2C_UNK func_80034B44_35744();
M2C_UNK func_80034E9C_35A9C(u8 *, void (*)(void));
M2C_UNK func_8003D098_3DC98(void);
extern u8 *D_80214600_63F080;
extern u8 *D_80214660_63F0E0;
extern void func_801F4F7C_61F9FC(void);

void func_801FF3D0_629E50(u8 *arg0, u8 *arg1) {
    u8 *temp_a1;
    u8 *temp_v0;

    temp_a1 = D_80214600_63F080 + 0x178;
    temp_v0 = D_80214600_63F080 + 0xA0;
    M2C_FIELD(temp_a1, f32 *, 0x10) = 0.0f;
    M2C_FIELD(temp_v0, f32 *, 8) = 0.0f;
    M2C_FIELD(temp_v0, f32 *, 4) = 0.0f;
    M2C_FIELD(temp_v0, f32 *, 0) = 0.0f;
    M2C_FIELD(temp_v0, f32 *, 0xC) = 0.0f;
    M2C_FIELD(temp_v0, f32 *, 0x10) = 0.0f;
    M2C_FIELD(temp_v0, f32 *, 0x14) = -100.0f;
    M2C_FIELD(D_80214600_63F080, s32 *, 0x1EC) = 0xA;
    M2C_FIELD(D_80214600_63F080, s32 *, 0x1F4) = 0x136;
    M2C_FIELD(D_80214600_63F080, s32 *, 0x1F0) = 0xE;
    M2C_FIELD(D_80214600_63F080, s32 *, 0x1F8) = 0xE0;
    func_8003D098_3DC98();
    func_8000C568_D168();
    M2C_FIELD(D_80214600_63F080, s8 *, 0x2C1) = 0;
    M2C_FIELD(D_80214600_63F080, s8 *, 0x2C2) = 0;
    M2C_FIELD(D_80214600_63F080, s8 *, 0x2C3) = 0;
    M2C_FIELD(D_80214660_63F0E0, s8 *, 0xC) = 0;
    arg0 = M2C_FIELD(D_80214600_63F080, u8 **, 0x1D8);
    temp_v0 = M2C_FIELD(arg0, u8 **, 0x18);
    func_80034E9C_35A9C(arg0, &func_801F4F7C_61F9FC);
    M2C_FIELD(temp_v0, s16 *, 0x14) = 0;
    M2C_FIELD(temp_v0, s16 *, 0x16) = 0;
    M2C_FIELD(temp_v0, s16 *, 0x18) = 0;
    M2C_FIELD(temp_v0, f32 *, 0xC) = -88.0f;
    M2C_FIELD(temp_v0, f32 *, 8) = 0.0f;
    M2C_FIELD(temp_v0, f32 *, 0x10) = -500.0f;
    func_80034B44_35744();
}
