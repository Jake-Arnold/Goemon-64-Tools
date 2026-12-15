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
extern f64 D_0800C2D8_6BF578;
extern f64 D_0800C2E0_6BF580;
extern f64 D_0800C2E8_6BF588;
extern f64 D_0800C2F0_6BF590;
extern f64 D_0800C2F8_6BF598;
extern f64 D_0800C300_6BF5A0;
extern u8 func_0800110C_6B43AC[];
extern u8 func_8003521C_35E1C[];
#define call_func_8003521C_35E1C ((void (*)())func_8003521C_35E1C)
extern u8 func_8021A26C_5D573C[];
#define call_func_8021A26C_5D573C ((s32 (*)())func_8021A26C_5D573C)

void func_08000F44_6B41E4(u8 *arg0, u8 *arg1) {
    s32 scratch;
    s32 intensity;

    FIELD(arg0, u8 *, 0xED)--;
    FIELD(arg1, f32 *, 0xC) -= 3.0;
    intensity = FIELD(arg0, u8 *, 0xED);
    if (intensity < 10) {
        FIELD(arg0, u8 *, 0xED) = 10;
        intensity = FIELD(arg0, u8 *, 0xED);
    }
    call_func_8021A26C_5D573C(arg0, intensity, 0, 0, 0);
    if (FIELD(arg0, s32 *, 0xE8) & 0x10) {
        f64 delta = D_0800C2D8_6BF578;
        f64 dy = D_0800C2E0_6BF580;
        FIELD(arg1, f32 *, 0x1C) = (f32) ((f64) FIELD(arg1, f32 *, 0x1C) + delta);
        FIELD(arg1, f32 *, 0x20) = (f32) ((f64) FIELD(arg1, f32 *, 0x20) + dy);
        FIELD(arg1, f32 *, 0x24) = (f32) ((f64) FIELD(arg1, f32 *, 0x24) + delta);
    }
    {
        f64 d3 = D_0800C2E8_6BF588;
    if (FIELD(arg0, s32 *, 0xE8) & 0x20) {
        f64 delta = D_0800C2F0_6BF590;
        FIELD(arg1, f32 *, 0x1C) = (f32) ((f64) FIELD(arg1, f32 *, 0x1C) + delta);
        FIELD(arg1, f32 *, 0x20) = (f32) ((f64) FIELD(arg1, f32 *, 0x20) + D_0800C2F8_6BF598);
        FIELD(arg1, f32 *, 0x24) = (f32) ((f64) FIELD(arg1, f32 *, 0x24) + delta);
    }
    if (FIELD(arg0, s32 *, 0xE8) & 0x40) {
        FIELD(arg1, f32 *, 0x1C) = (f32) ((f64) FIELD(arg1, f32 *, 0x1C) + d3);
        FIELD(arg1, f32 *, 0x20) = (f32) ((f64) FIELD(arg1, f32 *, 0x20) + D_0800C300_6BF5A0);
        FIELD(arg1, f32 *, 0x24) = (f32) ((f64) FIELD(arg1, f32 *, 0x24) + d3);
    }
    }
    {
        s32 old = FIELD(arg0, u16 *, 0x8A); FIELD(arg0, u16 *, 0x8A) = old - 1; if (old == 0) {
        call_func_8003521C_35E1C(func_0800110C_6B43AC);
        }
    }
}
