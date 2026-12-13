typedef signed char s8;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef float f32;
typedef double f64;
#define FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

int func_080042E0_6D0F60(void *);
f32 func_80003D40_4940(u16);
int func_8001B4A8_1C0A8(void *, s32, int *);
int func_8021B828_5D6DB8(void *);
int func_8021BE84_5D7414(void *);
int func_8021D0C0_5D8650(void *);
int func_8021D6AC_5D8C3C(void *);
int func_8021D700_5D8C90(void *);
int func_8021EC90_5DA220(void *);
int func_8021F078_5DA608(void *);
int func_8021F6E8_5DAC78(void *);
int func_80220380_5DB910(void *);
int func_80220578_5DBB08(void *);
int func_802211B4_5DC744(void *);
int func_80221288_5DC818(void *);
int func_80222D6C_5DE2FC(void *, int, int, u16, s32);
int func_802298F8_5E4E88(void *);
extern f64 D_08006E00_6D3A80;
extern f64 D_08006E08_6D3A88;
extern f64 D_08006E10_6D3A90;
extern f64 D_08006E18_6D3A98;
extern f32 D_08006E20_6D3AA0;
extern int D_800F218;
extern int D_801624C8_1630C8;

void func_08003F38_6D0BB8(void *arg0, void *arg1) {

    f32 temp_f2;
    u16 temp_a3;

    if ((FIELD(&D_801624C8_1630C8, s32 *, 0xDC) & 0x10) || (FIELD(&D_801624C8_1630C8, s32 *, 0xDC) & 0x20) || (FIELD(&D_801624C8_1630C8, s32 *, 0xDC) & 0x40) || (FIELD(&D_801624C8_1630C8, s32 *, 0xDC) & 0x80)) {
        FIELD(arg0, s32 *, 0x60) = (s32) (FIELD(arg0, s32 *, 0x60) | 0x200000);
    } else {
        FIELD(arg0, s32 *, 0x60) = (s32) (FIELD(arg0, s32 *, 0x60) & 0xFFDFFFFF);
    }
    ((int (*)(void *))func_8021BE84_5D7414)(arg0);
    ((int (*)(void *))func_8021B828_5D6DB8)(arg0);
    ((int (*)(void *))func_802298F8_5E4E88)(arg0);
    ((int (*)(void *))func_8021D6AC_5D8C3C)(arg0);
    ((int (*)(void *))func_802211B4_5DC744)(arg0);
    ((int (*)(void *))func_80220578_5DBB08)(arg0);
    ((int (*)(void *))func_80221288_5DC818)(arg0);
    ((int (*)(void *))func_8021F6E8_5DAC78)(arg0);
    ((int (*)(void *))func_8021D700_5D8C90)(arg0);
    ((int (*)(void *))func_80220380_5DB910)(arg0);
    ((int (*)(void *))func_8021EC90_5DA220)(arg0);
    ((int (*)(void *))func_8021F078_5DA608)(arg0);
    ((int (*)(void *))func_8021D0C0_5D8650)(arg0);
    FIELD(arg0, s8 *, 0x8D) = 0xB;
    FIELD(arg0, s32 *, 0x68) = (s32) (FIELD(arg0, s32 *, 0x68) & ~2);

    FIELD(arg0, u16 *, 0xDA) = (u16) (u32) ((((f32 (*)(u16))func_80003D40_4940)(FIELD(arg0, u16 *, 0xD8)) * 63.0f) + 64.0f);
    if (FIELD(arg0, s32 *, 0x68) & 1) {
        ((int (*)(void *))func_080042E0_6D0F60)(arg0);
    }
    ((int (*)(void *, s32, int *))func_8001B4A8_1C0A8)(arg1, FIELD(FIELD(arg0, void **, 0xDC), s32 *, 0x18), &D_800F218);
    if (FIELD(&D_801624C8_1630C8, s32 *, 0xDC) & 0x800) {
        FIELD(arg0, u16 *, 0xD8) = (u16) ((FIELD(arg0, u16 *, 0xD8) + 0x50) & 0x3FF);
    } else if (FIELD(&D_801624C8_1630C8, s32 *, 0xDC) & 0x400) {
        FIELD(arg0, u16 *, 0xD8) = (u16) ((FIELD(arg0, u16 *, 0xD8) + 0x40) & 0x3FF);
    } else if (FIELD(&D_801624C8_1630C8, s32 *, 0xDC) & 0x200) {
        FIELD(arg0, u16 *, 0xD8) = (u16) ((FIELD(arg0, u16 *, 0xD8) + 0x30) & 0x3FF);
    } else {
        FIELD(arg0, u16 *, 0xD8) = (u16) ((FIELD(arg0, u16 *, 0xD8) + 0x20) & 0x3FF);
    }
    if (!(FIELD(arg0, s32 *, 0x68) & 1)) {
        temp_a3 = FIELD(arg0, u16 *, 0xDA);
        ((int (*)(void *, int, int, u16, s32))func_80222D6C_5DE2FC)(arg0, 0xFF, 0xFF, temp_a3, temp_a3 + 0x80);
    }
    FIELD(arg1, f32 *, 0x20) = (f32) (((f64) ((f32 (*)(u16))func_80003D40_4940)(FIELD(arg0, u16 *, 0xD8)) * D_08006E00_6D3A80) + D_08006E08_6D3A88);
    temp_f2 = (f32) ((f64) ((f32 (*)(u16))func_80003D40_4940)((FIELD(arg0, u16 *, 0xD8) + 0x340) & 0x3FF) * D_08006E10_6D3A90);
    if (temp_f2 > 0.0f) {
        FIELD(arg1, f32 *, 0x1C) = (f32) ((f64) temp_f2 + D_08006E18_6D3A98);
    } else {
        FIELD(arg1, f32 *, 0x1C) = (f32) D_08006E20_6D3AA0;
    }
    FIELD(arg0, s32 *, 0x38) = 0;
    FIELD(arg0, s32 *, 0x34) = 0;
}
