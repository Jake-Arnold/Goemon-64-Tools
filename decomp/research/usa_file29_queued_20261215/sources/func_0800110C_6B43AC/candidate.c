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
extern f64 D_0800C308_6BF5A8;
extern f64 D_0800C310_6BF5B0;
extern f64 D_0800C318_6BF5B8;
extern f64 D_0800C320_6BF5C0;
extern f64 D_0800C328_6BF5C8;
extern f64 D_0800C330_6BF5D0;
extern u8 func_80029E08_2AA08[];
#define call_func_80029E08_2AA08 ((s32 (*)(f32, f32, f32))func_80029E08_2AA08)
extern u8 func_80034ED4_35AD4[];
#define call_func_80034ED4_35AD4 ((void (*)())func_80034ED4_35AD4)
extern u8 func_8021A26C_5D573C[];
#define call_func_8021A26C_5D573C ((s32 (*)())func_8021A26C_5D573C)

void func_0800110C_6B43AC(u8 *arg0, u8 *arg1) {
    s32 intensity;
    u16 temp_v0;

    FIELD(arg0, u8 *, 0xED) -= 1;
    intensity = FIELD(arg0, u8 *, 0xED);
    if (intensity < 10) {
        FIELD(arg0, u8 *, 0xED) = 10;
        intensity = FIELD(arg0, u8 *, 0xED);
    }
    call_func_8021A26C_5D573C(arg0, intensity, 0, 0, 0);
    if (FIELD(arg0, s32 *, 0xE8) & 0x10) {
        f64 delta = D_0800C308_6BF5A8;
        f64 dy = D_0800C310_6BF5B0;
        FIELD(arg1, f32 *, 0x1C) = (f32) ((f64) FIELD(arg1, f32 *, 0x1C) + delta);
        FIELD(arg1, f32 *, 0x20) = (f32) ((f64) FIELD(arg1, f32 *, 0x20) + dy);
        FIELD(arg1, f32 *, 0x24) = (f32) ((f64) FIELD(arg1, f32 *, 0x24) + delta);
    }
    {
        f64 d3 = D_0800C318_6BF5B8;
    if (FIELD(arg0, s32 *, 0xE8) & 0x20) {
        f64 delta = D_0800C320_6BF5C0;
        FIELD(arg1, f32 *, 0x1C) = (f32) ((f64) FIELD(arg1, f32 *, 0x1C) + delta);
        FIELD(arg1, f32 *, 0x20) = (f32) ((f64) FIELD(arg1, f32 *, 0x20) + D_0800C328_6BF5C8);
        FIELD(arg1, f32 *, 0x24) = (f32) ((f64) FIELD(arg1, f32 *, 0x24) + delta);
    }
    if (FIELD(arg0, s32 *, 0xE8) & 0x40) {
        FIELD(arg1, f32 *, 0x1C) = (f32) ((f64) FIELD(arg1, f32 *, 0x1C) + d3);
        FIELD(arg1, f32 *, 0x20) = (f32) ((f64) FIELD(arg1, f32 *, 0x20) + D_0800C330_6BF5D0);
        FIELD(arg1, f32 *, 0x24) = (f32) ((f64) FIELD(arg1, f32 *, 0x24) + d3);
    }
    }
    if ((call_func_80029E08_2AA08(FIELD(arg1, f32 *, 8), FIELD(arg1, f32 *, 0xC), FIELD(arg1, f32 *, 0x10)) != 0) || (FIELD(arg0, s32 *, 0x68) & 0x200) || (FIELD(arg0, u8 *, 0xED) == 0xA)) {
        call_func_80034ED4_35AD4();
    }
}
