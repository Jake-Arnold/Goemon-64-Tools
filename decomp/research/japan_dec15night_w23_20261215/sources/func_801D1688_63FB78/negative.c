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

u8 *func_800354C4_360C4(void (*)(void), u8 *, s32, f32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32);
extern u8 *g_system_ptr;
extern M2C_UNK D_801F3A40_661F30;
extern M2C_UNK D_801F3A70_661F60;
extern M2C_UNK D_801F3AB0_661FA0;
extern f64 D_801F44F0_6629E0;
extern void func_801E83E0_6568D0(void);

void func_801D1688_63FB78(u8 *arg0) {
    s32 var_a2;

    M2C_FIELD(arg0, f32 *, 0x370) = 148.0f;
    M2C_FIELD(arg0, f32 *, 0x374) = 10.0f;
    M2C_FIELD(arg0, f32 *, 0x378) = 284.0f;
    if (M2C_FIELD(g_system_ptr, u16 *, 0x3ADF4) == 3) {
        M2C_FIELD(arg0, f32 *, 0x378) = (f32) ((f64) M2C_FIELD(arg0, f32 *, 0x378) + D_801F44F0_6629E0);
    }
    M2C_FIELD(arg0, s16 *, 0x37C) = 0;
    M2C_FIELD(arg0, s16 *, 0x37E) = 0x1000;
    M2C_FIELD(arg0, s8 *, 0x3A0) = 0x20;
    M2C_FIELD(arg0, s8 *, 0x3A1) = 0x20;
    M2C_FIELD(arg0, s8 *, 0x3A2) = 0;
    M2C_FIELD(arg0, f32 *, 0x388) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x390) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x394) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x39C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x3B4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x3B8) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x3BC) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x3C0) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x38C) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x398) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x380) = 5.0f;
    M2C_FIELD(arg0, f32 *, 0x384) = 300.0f;
    switch (M2C_FIELD(g_system_ptr, u16 *, 0x3ADF4)) {
    case 1:
        var_a2 = (s32) &D_801F3AB0_661FA0 | 0x40000000;
        M2C_FIELD(arg0, s16 *, 0x3AC) = 0;
        M2C_FIELD(arg0, s16 *, 0x3AE) = 0x11;
        M2C_FIELD(arg0, s16 *, 0x3B0) = 0x140;
        M2C_FIELD(arg0, s16 *, 0x3B2) = 0x78;
        break;
    case 2:
        var_a2 = (s32) &D_801F3A40_661F30 | 0x40000000;
        M2C_FIELD(arg0, s16 *, 0x3AC) = 0;
        M2C_FIELD(arg0, s16 *, 0x3AE) = 0x10;
        M2C_FIELD(arg0, s16 *, 0x3B0) = 0x140;
        M2C_FIELD(arg0, s16 *, 0x3B2) = 0xE0;
        break;
    default:
        var_a2 = (s32) &D_801F3A70_661F60 | 0x40000000;
        M2C_FIELD(arg0, s16 *, 0x3AC) = 0;
        M2C_FIELD(arg0, s16 *, 0x3AE) = 0x10;
        M2C_FIELD(arg0, s16 *, 0x3B0) = 0x140;
        M2C_FIELD(arg0, s16 *, 0x3B2) = 0xE0;
    }
    M2C_FIELD(func_800354C4_360C4(&func_801E83E0_6568D0, (u8 *)((u32)arg0 + 0x20000364u), var_a2, 0.0f, 0.0f, 0.0f, 0, 0, 0, 1.0f, 1.0f, 1.0f, 0, 0), u8 **, 0xEC) = arg0;
}
