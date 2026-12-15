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
extern f32 D_08004DD0_6E3F70;
extern s32 func_08001D10_6E0EB0();
extern s32 func_80003E10_4A10();
#define call_func_80003E10_4A10 ((f32 (*)())(u32)func_80003E10_4A10)
extern s32 func_80003EA0_4AA0();
#define call_func_80003EA0_4AA0 ((f32 (*)())(u32)func_80003EA0_4AA0)
extern s32 func_8003521C_35E1C();
#define call_func_8003521C_35E1C ((void (*)())(u32)func_8003521C_35E1C)
extern s32 func_80216E1C_5D22EC();
#define call_func_80216E1C_5D22EC ((void (*)())(u32)func_80216E1C_5D22EC)
extern s32 func_80218D7C_5D424C();
#define call_func_80218D7C_5D424C ((void (*)())(u32)func_80218D7C_5D424C)
extern s32 func_8021927C_5D474C();
#define call_func_8021927C_5D474C ((void (*)())(u32)func_8021927C_5D474C)
extern s32 func_802192B4_5D4784();
#define call_func_802192B4_5D4784 ((s32 (*)())(u32)func_802192B4_5D4784)
extern s32 func_80219E70_5D5340();
#define call_func_80219E70_5D5340 ((void (*)())(u32)func_80219E70_5D5340)
extern s32 func_8021B988_5D6E58();
#define call_func_8021B988_5D6E58 ((void (*)(u8 *, f32, f32, f32, f32))(u32)func_8021B988_5D6E58)

void func_08001AEC_6E0C8C(u8 *arg0, u8 *arg1) {
    f32 d;

    call_func_8021927C_5D474C(arg0);
    FIELD(arg0, u16 *, 0x5E) = 0x142;
    FIELD(arg0, s32 *, 0x60) = 0x6006E1;
    call_func_80216E1C_5D22EC(arg0, 4);
    d = D_08004DD0_6E3F70;
    FIELD(arg1, f32 *, 0x24) = d;
    FIELD(arg1, f32 *, 0x20) = d;
    FIELD(arg1, f32 *, 0x1C) = d;
    call_func_80218D7C_5D424C(arg0, 0x46, 0x1E, 0);
    call_func_8021B988_5D6E58(arg0, (f32) ((f64) (FIELD(FIELD(arg0, u8 * *, 0x84), f32 *, 0x8) - 5.0f) + ((f64) (f32) call_func_802192B4_5D4784(0x64) / 10.0)), (f32) ((f64) ((FIELD(FIELD(arg0, u8 * *, 0x84), f32 *, 0xC) + 10.0f) - 5.0f) + ((f64) (f32) call_func_802192B4_5D4784(0x64) / 10.0)), (f32) ((f64) (FIELD(FIELD(arg0, u8 * *, 0x84), f32 *, 0x10) - 5.0f) + ((f64) (f32) call_func_802192B4_5D4784(0x64) / 10.0)), 4.0f);
    FIELD(arg0, f32 *, 0x78) = (f32) ((f64) call_func_80003E10_4A10(FIELD(arg1, u16 *, 0x16)) * 4.0);
    FIELD(arg0, f32 *, 0x80) = (f32) ((f64) call_func_80003EA0_4AA0(FIELD(arg1, u16 *, 0x16)) * 4.0);
    FIELD(arg0, u16 *, 0x8A) = 0x78;
    FIELD(arg0, u8 *, 0x4C) = 6;
    call_func_80219E70_5D5340(arg0, 8, 0);
    call_func_8003521C_35E1C(func_08001D10_6E0EB0);
}
