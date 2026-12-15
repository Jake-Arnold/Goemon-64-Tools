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
extern u8 *D_8020151C_5BD4EC;
extern u8 func_080089A0_6C0720[];
extern u8 func_800120A8_12CA8[];
#define call_func_80012518_13118 ((void (*)(s32, f32, f32, f32))func_800120A8_12CA8)
extern u8 func_800121B8_12DB8[];
#define call_func_80012628_13228 ((void (*)(s32, f32, f32, f32))func_800121B8_12DB8)
extern s32 func_800124C8_130C8();
#define call_func_80012938_13538 ((u8 * (*)())(u32)func_800124C8_130C8)
extern s32 func_80023CF8_248F8();
#define call_func_80024038_24C38 ((void (*)())(u32)func_80023CF8_248F8)
extern u8 func_80034E8C_35A8C[];
#define call_func_8003521C_35E1C ((void (*)())func_80034E8C_35A8C)
extern u8 func_80226D20_5E22B0[];
#define call_func_80221FB0_5DD480 ((void (*)())func_80226D20_5E22B0)

void func_08008860_6C05E0(u8 *arg0, s32 arg1) {
    s32 stack[1];
    u8 *sp28;
    u8 *temp_v0;

    sp28 = (u8 *)(arg0 + 0xD0);
    temp_v0 = call_func_80012938_13538(FIELD(arg0, s32 *, 0xD0));
    FIELD(temp_v0, s16 *, 0x48) = 0;
    FIELD(temp_v0, s16 *, 0x4A) = (s16) FIELD(arg0, u8 *, 0xDD);
    FIELD(temp_v0, s16 *, 0x4C) = 0x140;
    FIELD(temp_v0, s16 *, 0x4E) = (s16) (0xF0 - FIELD(arg0, u8 *, 0xDD));
    call_func_80012518_13118(FIELD(sp28,s32*,0), -170.0f, 70.0f, 170.0f);
    call_func_80012628_13228(FIELD(sp28,s32*,0), FIELD(D_8020151C_5BD4EC, f32 *, 8), FIELD(D_8020151C_5BD4EC, f32 *, 0xC) + 30.0f, FIELD(D_8020151C_5BD4EC, f32 *, 0x10));
    FIELD(arg0, u8 *, 0xDD) -= 2;
    if (!FIELD(arg0, u8 *, 0xDD)) {
        temp_v0 = call_func_80012938_13538(FIELD(sp28,s32*,0));
        FIELD(temp_v0, s16 *, 0x48) = 0;
        FIELD(temp_v0, s16 *, 0x4A) = 0;
        FIELD(temp_v0, s16 *, 0x4C) = 0x140;
        FIELD(temp_v0, s16 *, 0x4E) = 0xF0;
        call_func_80221FB0_5DD480();
        call_func_80024038_24C38(0x129);
        call_func_80024038_24C38(0x130);
        FIELD(arg0, s8 *, 0xDC) = 0;
        call_func_8003521C_35E1C(func_080089A0_6C0720);
    }
}
