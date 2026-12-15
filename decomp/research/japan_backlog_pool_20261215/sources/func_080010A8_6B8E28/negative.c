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
extern f64 D_0800C298_6C4018;
extern f64 D_0800C2A0_6C4020;
extern f64 D_0800C2A8_6C4028;
extern f64 D_0800C2B0_6C4030;
extern f64 D_0800C2B8_6C4038;
extern f64 D_0800C2C0_6C4040;
extern u8 func_80029A88_2A688[];
#define call_func_80029E08_2AA08 ((s32 (*)(f32, f32, f32))func_80029A88_2A688)
extern u8 func_80034B44_35744[];
#define call_func_80034ED4_35AD4 ((void (*)())func_80034B44_35744)
extern u8 func_8021EFDC_5DA56C[];
#define call_func_8021A26C_5D573C ((s32 (*)())func_8021EFDC_5DA56C)

void func_080010A8_6B8E28(u8 *arg0, u8 *arg1) {
    s32 intensity;
    u16 temp_v0;

    FIELD(arg0, u8 *, 0xED) -= 2;
    intensity = FIELD(arg0, u8 *, 0xED);
    if (intensity < 10) {
        FIELD(arg0, u8 *, 0xED) = 10;
        intensity = FIELD(arg0, u8 *, 0xED);
    }
    call_func_8021A26C_5D573C(arg0, intensity, 0, 0, 0);
    if (FIELD(arg0, s32 *, 0xE8) & 0x10) {
        f64 delta = D_0800C298_6C4018;
        f64 dy = D_0800C2A0_6C4020;
        FIELD(arg1, f32 *, 0x1C) = (f32) ((f64) FIELD(arg1, f32 *, 0x1C) + delta);
        FIELD(arg1, f32 *, 0x20) = (f32) ((f64) FIELD(arg1, f32 *, 0x20) + dy);
        FIELD(arg1, f32 *, 0x24) = (f32) ((f64) FIELD(arg1, f32 *, 0x24) + delta);
    }
    {
        f64 d3 = D_0800C2A8_6C4028;
    if (FIELD(arg0, s32 *, 0xE8) & 0x20) {
        f64 delta = D_0800C2B0_6C4030;
        FIELD(arg1, f32 *, 0x1C) = (f32) ((f64) FIELD(arg1, f32 *, 0x1C) + delta);
        FIELD(arg1, f32 *, 0x20) = (f32) ((f64) FIELD(arg1, f32 *, 0x20) + D_0800C2B8_6C4038);
        FIELD(arg1, f32 *, 0x24) = (f32) ((f64) FIELD(arg1, f32 *, 0x24) + delta);
    }
    if (FIELD(arg0, s32 *, 0xE8) & 0x40) {
        FIELD(arg1, f32 *, 0x1C) = (f32) ((f64) FIELD(arg1, f32 *, 0x1C) + d3);
        FIELD(arg1, f32 *, 0x20) = (f32) ((f64) FIELD(arg1, f32 *, 0x20) + D_0800C2C0_6C4040);
        FIELD(arg1, f32 *, 0x24) = (f32) ((f64) FIELD(arg1, f32 *, 0x24) + d3);
    }
    }
    if ((call_func_80029E08_2AA08(FIELD(arg1, f32 *, 8), FIELD(arg1, f32 *, 0xC), FIELD(arg1, f32 *, 0x10)) != 0) || (FIELD(arg0, s32 *, 0x68) & 0x200) || (FIELD(arg0, u8 *, 0xED) == 0xA)) {
        call_func_80034ED4_35AD4();
    }
}
