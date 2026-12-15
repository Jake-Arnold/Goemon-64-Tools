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
extern f64 D_08004CC0_70A360;
extern f32 D_08004CC8_70A368;
extern u8 D_801624C8_1630C8[];
extern u8 *D_8020151C_5BD4EC;
extern u8 *D_80201538_5BD508;
extern u8 func_080049A4_70A044[];
extern u8 func_80012090_12C90[];
#define call_func_80012090_12C90 ((void (*)())func_80012090_12C90)
extern u8 func_800120A8_12CA8[];
#define call_func_800120A8_12CA8 ((void (*)(s32, f32, f32, f32))func_800120A8_12CA8)
extern u8 func_800121B8_12DB8[];
#define call_func_800121B8_12DB8 ((void (*)(s32, f32, f32, f32))func_800121B8_12DB8)
extern u8 func_80012490_13090[];
#define call_func_80012490_13090 ((void (*)())func_80012490_13090)
extern u8 func_80023B54_24754[];
#define call_func_80023B54_24754 ((s32 (*)())func_80023B54_24754)
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((void (*)())func_80034E8C_35A8C)

void func_08004808_709EA8(u8 *arg0, u8 *arg1) {
    s32 *handle = (s32 *)(arg0 + 0xD0);
    u8 *sp28;
    u8 *look;
    s32 sp20;
    f32 temp_f0;
    f32 var_f2;

    sp20 = FIELD(D_80201538_5BD508, s32 *, 0x2C) & 0x8FFFFFFD;
    temp_f0 = FIELD(D_8020151C_5BD4EC, f32 *, 0x10);
    look = FIELD(D_801624C8_1630C8, u8 **, 0xF8);
    sp28 = FIELD(look, u8 **, 0x18);
    if ((f64) temp_f0 < D_08004CC0_70A360) {
        var_f2 = 500.0f;
    } else {
        var_f2 = temp_f0;
    }
    call_func_80012090_12C90(*handle, (s32) ((((D_08004CC8_70A368 - FIELD(arg1, f32 *, 0x10)) * 1536.0f) / (var_f2 - FIELD(arg1, f32 *, 0x10))) + 1000.0f));
    call_func_800120A8_12CA8(*handle, FIELD(arg1, f32 *, 8), FIELD(arg1, f32 *, 0xC), FIELD(arg1, f32 *, 0x10));
    call_func_800121B8_12DB8(*handle, (FIELD(sp28, f32 *, 8) + FIELD(D_8020151C_5BD4EC, f32 *, 8)) / (f32)2, (FIELD(sp28, f32 *, 0xC) + FIELD(D_8020151C_5BD4EC, f32 *, 0xC)) / (f32)2, (FIELD(sp28, f32 *, 0x10) + FIELD(D_8020151C_5BD4EC, f32 *, 0x10)) / (f32)2);
    call_func_80012490_13090(*handle, sp20);
    if (call_func_80023B54_24754(0) != 0) {
        call_func_80034E8C_35A8C(func_080049A4_70A044);
    }
}
