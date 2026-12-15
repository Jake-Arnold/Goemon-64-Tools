typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
#define NULL ((u8 *)0)
#define FIELD(p,T,off) (*(T)((u8 *)(p) + (off)))

void func_8000E3F0_EFF0(f32, u16, f32 *, f32 *);
u8 *func_80035558_36158(s32, void (*)(u8*,u8*), u32, s32 *, f32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32);
extern u8 D_800ADA0[];
extern s32 D_80210250_63ACD0;
extern f64 D_80213200_63DC80;
extern u8 *D_80214600_63F080;
extern void func_801E33AC_60DE2C(u8 *,u8 *);

s32 func_801E3234_60DCB4(f32 arg0, s32 arg1, s32 arg2) {
    u8 *temp_v0;
    u8 *sp60;
    u8 *store;
    u8 *node;
    u8 *child;
    u32 gap;
    f32 sp4C;
    f32 sp48;

    store = D_80214600_63F080;
    node = FIELD(store, u8 **, 0);
    sp60 = FIELD(node, u8 **, 0x18);
    func_8000E3F0_EFF0(-30.0f, FIELD(sp60, u16 *, 0x16) - 0x100, &sp4C, &sp48);
    temp_v0 = func_80035558_36158(FIELD(D_80214600_63F080, s32 *, 0x1C8), &func_801E33AC_60DE2C, (u32)D_800ADA0 + 0x40000000, &D_80210250_63ACD0, sp4C, (f32) ((f64) arg0 * -21.0), (f32) ((f64) sp48 - D_80213200_63DC80), 0, (s32) FIELD(sp60, u16 *, 0x16), 0, 0.0f, 0.0f, 0.0f, 0x4A8, 0);
    if (temp_v0 != NULL) {
        FIELD(temp_v0, s32 *, 0x90) = (s32) FIELD(sp60, u16 *, 0x16);
        FIELD(temp_v0, s32 *, 0x94) = 0;
        FIELD(temp_v0, s32 *, 0x98) = 0;
        FIELD(temp_v0, f32 *, 0x9C) = arg0;
        FIELD(temp_v0, s32 *, 0xA0) = 0xFF;
        FIELD(temp_v0, s32 *, 0xA4) = arg1;
        FIELD(temp_v0, s32 *, 0xA8) = 0;
        FIELD(temp_v0, s32 *, 0xAC) = arg2;
        child = FIELD(temp_v0, u8 **, 0x18);
        FIELD(temp_v0, s8 *, 0x30) = 0;
        FIELD(temp_v0, s32 *, 0x48) = -1;
        FIELD(temp_v0, s8 *, 0x4C) = 0x5A;
        FIELD(temp_v0, s16 *, 0x4E) = 0x2D;
        FIELD(temp_v0, s16 *, 0x50) = 0;
        FIELD(temp_v0, s16 *, 0x52) = 0;
        FIELD(child, s8 *, 5) = 6;
        return 1;
    }
    return 0;
}
