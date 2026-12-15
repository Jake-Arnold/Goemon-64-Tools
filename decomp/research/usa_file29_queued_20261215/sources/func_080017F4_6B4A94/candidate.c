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
extern s32 D_8015CC30_15D830;
extern u8 func_08000388_6B3628[];
extern u8 func_08001A50_6B4CF0[];
extern u8 func_08002E00_6B60A0[];
extern u8 func_08003DB0_6B7050[];
extern u8 func_080045F8_6B7898[];
extern u8 func_800141C4_14DC4[];
#define call_func_800141C4_14DC4 ((s32 (*)())func_800141C4_14DC4)
extern s32 func_80024088_24C88();
#define call_func_80024088_24C88 ((s32 (*)())(u32)func_80024088_24C88)
extern u8 func_800240DC_24CDC[];
#define call_func_800240DC_24CDC ((s32 (*)())func_800240DC_24CDC)
extern u8 func_8003521C_35E1C[];
#define call_func_8003521C_35E1C ((void (*)())func_8003521C_35E1C)
extern u8 func_80035244_35E44[];
#define call_func_80035244_35E44 ((s32 (*)())func_80035244_35E44)
extern u8 func_8021664C_5D1B1C[];
#define call_func_8021664C_5D1B1C ((s32 (*)(u8 *, s32, f32, s32))func_8021664C_5D1B1C)
extern u8 func_80218D7C_5D424C[];
#define call_func_80218D7C_5D424C ((s32 (*)())func_80218D7C_5D424C)
extern s32 func_8021DDE8_5D92B8();
#define call_func_8021DDE8_5D92B8 ((u8 * (*)(u8 *, u8 *, s32, f32, f32, f32, s32))(u32)func_8021DDE8_5D92B8)
extern u8 func_8021DEC4_5D9394[];
#define call_func_8021DEC4_5D9394 ((s32 (*)())func_8021DEC4_5D9394)
extern u8 func_80226840_5E1D10[];
#define call_func_80226840_5E1D10 ((void (*)())func_80226840_5E1D10)

void func_080017F4_6B4A94(u8 *arg0, u8 *arg1) {
    s32 pad[2];
    u8 *temp_v0;

    call_func_80024088_24C88(0x172);
    call_func_80024088_24C88(0x174);
    call_func_80024088_24C88(0x175);
    call_func_80024088_24C88(0x176);
    call_func_80024088_24C88(0x177);
    call_func_80024088_24C88(0x1A9);
    call_func_80024088_24C88(0x179);
    if (call_func_800240DC_24CDC(0x1ab) == 0) {
        FIELD(arg0, s32 *, 0xE8) = (s32) (FIELD(arg0, s32 *, 0xE8) | 0x08000000);
        FIELD(arg0, s8 *, 0x8D) = 0xC;
        FIELD(arg0, u8 *, 0x8C) = 0xB4;
        FIELD(arg0, s32 *, 0x64) = (s32) (FIELD(arg0, s32 *, 0x64) | 0x8000);
        FIELD(arg0, s32 *, 0x60) = 0x2006C1;
        FIELD(arg0, u8 *, 0xEC) = 0x5A;
        FIELD(arg0, u8 *, 0xED) = 0x5A;
        FIELD(arg0, u8 *, 0xEF) = 0xFA;
        FIELD(arg0, s8 *, 0x4C) = 1;
        FIELD(arg0, s32 **, 0x90) = &func_08002E00_6B60A0;
        FIELD(&D_8015CC30_15D830, s32 *, 0xB4) = 0x32;
        FIELD(&D_8015CC30_15D830, s32 *, 0xB0) = 0x32;
        call_func_80218D7C_5D424C(arg0, 0, 0, 0);
        FIELD(arg1, s32 *, 0x30) = (s32) (call_func_8021DEC4_5D9394(arg0, FIELD(arg0, u8 *, 0xEC), 0, 0, 0) | 0x20000000);
        call_func_8021664C_5D1B1C(arg0, 0, 0.16666667f, 1);
        call_func_80226840_5E1D10(arg0, FIELD(arg0, u16 *, 0xD2));
        temp_v0 = call_func_8021DDE8_5D92B8(arg0, func_080045F8_6B7898, 0, 0, -15.0f, 0, 0);
        if (temp_v0 != NULL) {
            FIELD(temp_v0, s16 *, 0x28) = 0x1D;
            FIELD(temp_v0, s32 *, 0x2C) = call_func_800141C4_14DC4(0x1D);
            FIELD(temp_v0, u8 **, 0xD0) = arg0;
        }
        temp_v0 = call_func_8021DDE8_5D92B8(arg0, func_08003DB0_6B7050, 0, 0, 0, 0, 0);
        if (temp_v0 != NULL) {
            FIELD(temp_v0, s16 *, 0x28) = 0x1D;
            FIELD(temp_v0, s32 *, 0x2C) = call_func_800141C4_14DC4(0x1D);
            FIELD(temp_v0, u8 **, 0xD0) = arg0;
        }
        call_func_80035244_35E44(arg0, func_08000388_6B3628);
        call_func_8003521C_35E1C(func_08001A50_6B4CF0);
    }
}
