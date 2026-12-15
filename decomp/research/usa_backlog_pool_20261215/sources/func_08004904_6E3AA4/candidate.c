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
extern f32 D_08004E1C_6E3FBC;
extern f32 D_08004E20_6E3FC0;
extern f64 D_08004E28_6E3FC8;
extern f64 D_08004E30_6E3FD0;
extern u8 func_08004AA8_6E3C48[];
extern u8 func_80003E10_4A10[];
#define call_func_80003E10_4A10 ((f32 (*)())func_80003E10_4A10)
extern u8 func_80003EA0_4AA0[];
#define call_func_80003EA0_4AA0 ((f32 (*)())func_80003EA0_4AA0)
extern u8 func_8003521C_35E1C[];
#define call_func_8003521C_35E1C ((void (*)())func_8003521C_35E1C)
extern u8 func_80216E1C_5D22EC[];
#define call_func_80216E1C_5D22EC ((void (*)())func_80216E1C_5D22EC)
extern u8 func_80218DA8_5D4278[];
#define call_func_80218DA8_5D4278 ((void (*)())func_80218DA8_5D4278)
extern u8 func_8021927C_5D474C[];
#define call_func_8021927C_5D474C ((void (*)())func_8021927C_5D474C)
extern u8 func_8021A26C_5D573C[];
#define call_func_8021A26C_5D573C ((s32 (*)())func_8021A26C_5D573C)
extern u8 func_8021A310_5D57E0[];
#define call_func_8021A310_5D57E0 ((void (*)())func_8021A310_5D57E0)
extern u8 func_8021B988_5D6E58[];
#define call_func_8021B988_5D6E58 ((void (*)(u8 *, f32, f32, f32, f32))func_8021B988_5D6E58)
extern u8 func_80224ABC_5DFF8C[];
#define call_func_80224ABC_5DFF8C ((void (*)())func_80224ABC_5DFF8C)

void func_08004904_6E3AA4(u8 *arg0, u8 *arg1) {
    f32 d;
    u8 *temp_v0;

    FIELD(arg0, u8 *, 0xE0) = 0xB4U;
    FIELD(arg1, s32 *, 0x30) = (s32) (call_func_8021A26C_5D573C(arg0, FIELD(arg0, u8 *, 0xE0), 0, 0, 0) | 0x20000000);
    FIELD(arg0, u16 *, 0x5E) = 0x7E;
    FIELD(arg0, s32 *, 0x60) = 0x4006E2;
    call_func_80218DA8_5D4278(arg0, 0x258, 0x32, 0);
    call_func_8021927C_5D474C(arg0);
    call_func_80216E1C_5D22EC(arg0, 6);
    call_func_80224ABC_5DFF8C(arg0, 2, 0x3F800000, 1);
    call_func_8021A310_5D57E0(arg0); d = D_08004E1C_6E3FBC;
    FIELD(arg0, u16 *, 0x8A) = 0x3C;
    FIELD(arg0, u8 *, 0x4C) = 6;
    FIELD(arg1, f32 *, 0x1C) = (f32) d;
    FIELD(arg1, f32 *, 0x20) = (f32) d;
    FIELD(arg1, f32 *, 0x24) = (f32) d;
    temp_v0 = FIELD(arg0, u8 * *, 0x84);
    call_func_8021B988_5D6E58(arg0, FIELD(temp_v0, f32 *, 0x8), FIELD(temp_v0, f32 *, 0xC) + 5.0f, FIELD(temp_v0, f32 *, 0x10), D_08004E20_6E3FC0);
    FIELD(arg0, f32 *, 0x78) = (f32) ((f64) call_func_80003E10_4A10(FIELD(arg0, u16 *, 0x88)) * D_08004E28_6E3FC8);
    FIELD(arg0, f32 *, 0x80) = (f32) ((f64) call_func_80003EA0_4AA0(FIELD(arg0, u16 *, 0x88)) * D_08004E30_6E3FD0);
    call_func_8003521C_35E1C(func_08004AA8_6E3C48);
}
