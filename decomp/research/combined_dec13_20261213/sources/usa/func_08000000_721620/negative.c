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
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define NULL ((void *)0)

extern s32 func_800148F0_154F0(s32, M2C_UNK);
extern void func_80024088_24C88(M2C_UNK);
extern s32 func_800240DC_24CDC(M2C_UNK);
extern void func_80034ED4_35AD4(M2C_UNK);
extern void func_80035214_35E14(void *, M2C_UNK *);
extern void func_8003521C_35E1C(M2C_UNK *);
extern void func_80035244_35E44(void *, M2C_UNK *);
extern s32 D_8015C5C8_15D1C8;
extern M2C_UNK func_0800016C_72178C;
extern M2C_UNK func_0800293C_723F5C;
extern M2C_UNK func_80218F30_5D4400;
extern M2C_UNK func_8021925C_5D472C;

void func_08000000_721620(void *arg0, void *arg1) {
    s32 temp_v0;

    if (((s32 (*)(M2C_UNK))func_800240DC_24CDC)(0x23) == 0) {
        ((void (*)())func_80034ED4_35AD4)();
        return;
    }
    ((void (*)(M2C_UNK))func_80024088_24C88)(3);
    ((void (*)(M2C_UNK))func_80024088_24C88)(4);
    ((void (*)(M2C_UNK))func_80024088_24C88)(0x5E);
    temp_v0 = ((s32 (*)(s32, M2C_UNK))func_800148F0_154F0)(D_8015C5C8_15D1C8 + 0xC7FA4, 0x1C);
    M2C_FIELD(arg0, s32 *, 0xD0) = temp_v0;
    if (temp_v0 == 0) {
        ((void (*)())func_80034ED4_35AD4)();
        return;
    }
    ((void (*)(void *, M2C_UNK *))func_80035214_35E14)(arg0, &func_8021925C_5D472C);
    ((void (*)(void *, M2C_UNK *))func_80035244_35E44)(arg0, &func_80218F30_5D4400);
    M2C_FIELD(arg1, f32 *, 8) = -53.0f;
    M2C_FIELD(arg1, f32 *, 0xC) = 10.0f;
    M2C_FIELD(arg1, f32 *, 0x10) = -45.0f;
    M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) | 0x40);
    M2C_FIELD(arg0, s32 *, 0x64) = (s32) (M2C_FIELD(arg0, s32 *, 0x64) | 0x800000);
    M2C_FIELD(arg0, s8 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0xC0) = 0x7;
    M2C_FIELD(arg0, M2C_UNK **, 0xBC) = &func_0800016C_72178C; ((void (*)(M2C_UNK *))func_8003521C_35E1C)(&func_0800293C_723F5C);
}
