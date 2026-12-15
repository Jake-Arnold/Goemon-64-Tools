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
extern s32 D_80162420_163020;
extern u8 func_08000388_6B8108[];
extern u8 func_080019EC_6B976C[];
extern u8 func_08002D9C_6BAB1C[];
extern u8 func_08003D4C_6BBACC[];
extern u8 func_08004594_6BC314[];
extern u8 func_80013D54_14954[];
#define call_func_800141C4_14DC4 ((s32 (*)())func_80013D54_14954)
extern s32 func_80023D48_24948();
#define call_func_80024088_24C88 ((s32 (*)())(u32)func_80023D48_24948)
extern u8 func_80023D9C_2499C[];
#define call_func_800240DC_24CDC ((s32 (*)())func_80023D9C_2499C)
extern u8 func_80034E8C_35A8C[];
#define call_func_8003521C_35E1C ((void (*)())func_80034E8C_35A8C)
extern u8 func_80034EB4_35AB4[];
#define call_func_80035244_35E44 ((s32 (*)())func_80034EB4_35AB4)
extern u8 func_8021B3BC_5D694C[];
#define call_func_8021664C_5D1B1C ((s32 (*)(u8 *, s32, f32, s32))func_8021B3BC_5D694C)
extern u8 func_8021DAEC_5D907C[];
#define call_func_80218D7C_5D424C ((s32 (*)())func_8021DAEC_5D907C)
extern s32 func_80222B58_5DE0E8();
#define call_func_8021DDE8_5D92B8 ((u8 * (*)(u8 *, u8 *, s32, f32, f32, f32, s32))(u32)func_80222B58_5DE0E8)
extern u8 func_80222C34_5DE1C4[];
#define call_func_8021DEC4_5D9394 ((s32 (*)())func_80222C34_5DE1C4)
extern u8 func_8022B5B0_5E6B40[];
#define call_func_80226840_5E1D10 ((void (*)())func_8022B5B0_5E6B40)

void func_08001790_6B9510(u8 *arg0, u8 *arg1) {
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
        FIELD(arg0, s32 **, 0x90) = &func_08002D9C_6BAB1C;
        FIELD(&D_80162420_163020, s32 *, 0xB4) = 0x32;
        FIELD(&D_80162420_163020, s32 *, 0xB0) = 0x32;
        call_func_80218D7C_5D424C(arg0, 0, 0, 0);
        FIELD(arg1, s32 *, 0x30) = (s32) (call_func_8021DEC4_5D9394(arg0, FIELD(arg0, u8 *, 0xEC), 0, 0, 0) | 0x20000000);
        call_func_8021664C_5D1B1C(arg0, 0, 0.16666667f, 1);
        call_func_80226840_5E1D10(arg0, FIELD(arg0, u16 *, 0xD2));
        temp_v0 = call_func_8021DDE8_5D92B8(arg0, func_08004594_6BC314, 0, 0, -16.0f, 0, 0);
        if (temp_v0 != NULL) {
            FIELD(temp_v0, s16 *, 0x28) = 0x1D;
            FIELD(temp_v0, s32 *, 0x2C) = call_func_800141C4_14DC4(0x1D);
            FIELD(temp_v0, u8 **, 0xD0) = arg0;
        }
        temp_v0 = call_func_8021DDE8_5D92B8(arg0, func_08003D4C_6BBACC, 0, 0, 0, 0, 0);
        if (temp_v0 != NULL) {
            FIELD(temp_v0, s16 *, 0x28) = 0x1D;
            FIELD(temp_v0, s32 *, 0x2C) = call_func_800141C4_14DC4(0x1D);
            FIELD(temp_v0, u8 **, 0xD0) = arg0;
        }
        call_func_80035244_35E44(arg0, func_08000388_6B8108);
        call_func_8003521C_35E1C(func_080019EC_6B976C);
    }
}
