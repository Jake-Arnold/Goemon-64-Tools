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
extern f64 D_08004C58_70A2F8;
extern void func_08000528_705BC8();
extern void func_80034E8C_35A8C();
#define call_func_80034E8C_35A8C ((void (*)())func_80034E8C_35A8C)
extern void func_80216D48_5D22D8();
extern u8 * func_8021BF18_5D74A8();
#define call_func_8021BF18_5D74A8 ((u8 * (*)())func_8021BF18_5D74A8)
extern s32 func_8021E024_5D95B4();
#define call_func_8021E024_5D95B4 ((s32 (*)())func_8021E024_5D95B4)
extern void func_8021EB78_5DA108(u8 *, f32);
#define call_func_8021EB78_5DA108 ((void (*)(u8 *, f32))func_8021EB78_5DA108)

void func_080006A0_705D40(u8 *arg0, u8 *arg1) {
    u8 *sp24;

    FIELD(arg1, u16 *, 0x14) = (u16) ((FIELD(arg1, u16 *, 0x14) + FIELD(arg0, u16 *, 0xD0)) & 0x3FF);
    FIELD(arg1, u16 *, 0x16) = (u16) ((FIELD(arg1, u16 *, 0x16) + FIELD(arg0, u16 *, 0xD2)) & 0x3FF);
    FIELD(arg1, u16 *, 0x18) = (u16) ((FIELD(arg1, u16 *, 0x18) + FIELD(arg0, u16 *, 0xD4)) & 0x3FF);
    if ((FIELD(arg0, u16 *, 0x8A)++ & 3) == 3) {
        sp24 = call_func_8021BF18_5D74A8(arg0, func_80216D48_5D22D8, 8);
        if (sp24 != 0) {
            call_func_8021EB78_5DA108(sp24, (f32) (((f64) (f32) call_func_8021E024_5D95B4(0xB) / 10.0) + 1.5));
        }
    }
    FIELD(arg0, f32 *, 0x7C) = (f32) ((f64) FIELD(arg0, f32 *, 0x7C) - D_08004C58_70A2F8);
    if (FIELD(arg1, f32 *, 0xC) < -85.0f) {
        FIELD(arg1, f32 *, 0xC) = -85.0f;
        FIELD(arg0, f32 *, 0x7C) = 0.0f;
        call_func_80034E8C_35A8C(func_08000528_705BC8);
    }
}
