typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
#define NULL 0
#define FIELD(base, type, offset) (*(type)((u8 *)(base) + (offset)))
extern f32 D_08000E0C_72B83C;
extern f32 D_08000E10_72B840;
extern f32 D_08000E14_72B844;
extern s32 D_8015C5C8_15D1C8;
extern u8 D_8015CC30_15D830[];
extern s32 func_080002C0_72ACF0();
extern s32 func_800148F0_154F0();
#define call_func_800148F0_154F0 ((s32 (*)())(u32)func_800148F0_154F0)
extern s32 func_800240DC_24CDC();
#define call_func_800240DC_24CDC ((s32 (*)())(u32)func_800240DC_24CDC)
extern s32 func_80034ED4_35AD4();
#define call_func_80034ED4_35AD4 ((void (*)())(u32)func_80034ED4_35AD4)
extern s32 func_80035214_35E14();
#define call_func_80035214_35E14 ((void (*)())(u32)func_80035214_35E14)
extern s32 func_8003521C_35E1C();
#define call_func_8003521C_35E1C ((void (*)())(u32)func_8003521C_35E1C)
extern s32 func_80035244_35E44();
#define call_func_80035244_35E44 ((void (*)())(u32)func_80035244_35E44)
extern s32 func_8021664C_5D1B1C();
#define call_func_8021664C_5D1B1C ((void (*)())(u32)func_8021664C_5D1B1C)
extern s32 func_80218D90_5D4260();
#define call_func_80218D90_5D4260 ((void (*)())(u32)func_80218D90_5D4260)
extern s32 func_80218DA8_5D4278();
#define call_func_80218DA8_5D4278 ((void (*)())(u32)func_80218DA8_5D4278)
extern s32 func_80218F30_5D4400();
extern s32 func_8021925C_5D472C();
extern s32 func_8021927C_5D474C();
#define call_func_8021927C_5D474C ((void (*)())(u32)func_8021927C_5D474C)
extern s32 func_80219E70_5D5340();
#define call_func_80219E70_5D5340 ((void (*)())(u32)func_80219E70_5D5340)
extern s32 func_8021C654_5D7B24();
#define call_func_8021C654_5D7B24 ((void (*)())(u32)func_8021C654_5D7B24)

void func_08000000_72AA30(u8 *arg0, u8 *arg1) {
    f32 d;
    s32 one;
    s32 sp34;
    s32 temp_v0;
    s32 temp_v1;

    temp_v0 = FIELD(arg0, s32 *, 0xD0);
    sp34 = FIELD(arg0, s32 *, 0xD4);
    temp_v1 = FIELD(arg0, s32 *, 0xD8);
    FIELD(arg0, s32 *, 0xD4) = temp_v0;
    FIELD(arg0, s32 *, 0xD8) = sp34;
    FIELD(arg0, s32 *, 0xDC) = temp_v1;
    FIELD(arg0, f32 *, 0xE0) = (f32) FIELD(arg1, f32 *, 0xC);
    if ((call_func_800240DC_24CDC(0x2A) == 0) && (call_func_800240DC_24CDC(0x2C) == 0) && (call_func_800240DC_24CDC(0x2B) == 0)) {
        call_func_80034ED4_35AD4();
        return;
    }
    if ((FIELD(arg0, s32 *, 0xDC) == 0) && (call_func_800240DC_24CDC(FIELD(arg0, s32 *, 0xD4)) != 0)) {
        call_func_80034ED4_35AD4();
        return;
    }
    temp_v0 = call_func_800148F0_154F0(D_8015C5C8_15D1C8 + 0xC7FA4, 1);
    FIELD(arg0, s32 *, 0xD0) = temp_v0;
    if (temp_v0 == 0) {
        call_func_80034ED4_35AD4();
        return;
    }
    FIELD(arg0, s32 *, 0x60) = 0x02C007E1;
    FIELD(arg0, s32 *, 0x64) = (s32) (FIELD(arg0, s32 *, 0x64) | 2);
    FIELD(arg0, u16 *, 0x96) = 0x1E2;
    FIELD(arg0, u8 *, 0x75) = 0x19;
    FIELD(arg0, u16 *, 0x5E) = 0x338;
    FIELD(arg0, u8 *, 0x4C) = 7;
    if (FIELD(arg0, s32 *, 0xDC) == 1) {
        FIELD(arg0, s32 *, 0x60) &= ~0x40;
    }
    one=1;
    temp_v0 = FIELD(arg0, s32 *, 0xD8);
    if (temp_v0 == 2) {
        FIELD(arg0, f32 *, 0xE8) = (f32) D_08000E0C_72B83C;
    } else if (one == temp_v0) {
        FIELD(arg0, f32 *, 0xE8) = 1.0f;
    } else if (temp_v0 == 0) {
        FIELD(arg0, f32 *, 0xE8) = (f32) D_08000E10_72B840;
    }
    call_func_80218DA8_5D4278(arg0, 1, 0, 0);
    call_func_80218D90_5D4260(arg0, 0xA, 0xA, 0xA, -2);
    call_func_80219E70_5D5340(arg0, 7, 0);
    call_func_8021664C_5D1B1C(arg0, sp34, 0x3E800000, 1);
    call_func_8021C654_5D7B24(arg0);
    call_func_80035214_35E14(arg0, func_8021925C_5D472C);
    call_func_80035244_35E44(arg0, func_80218F30_5D4400); d = D_08000E14_72B844;
    FIELD(arg0, u8 *, 0x74) = (u8) FIELD(D_8015CC30_15D830, u8 *, 0xD8);
    FIELD(D_8015CC30_15D830, u8 *, 0xD8) = (u8) (FIELD(D_8015CC30_15D830, u8 *, 0xD8) + 1);
    FIELD(arg0, u16 *, 0x8A) = 0;
    FIELD(arg1, f32 *, 0x1C) = d;
    FIELD(arg1, f32 *, 0x20) = d;
    FIELD(arg1, f32 *, 0x24) = d;
    FIELD(arg1, u8 *, 0x5) = 3;
    call_func_8021927C_5D474C(arg0);
    call_func_8003521C_35E1C(func_080002C0_72ACF0);
}
