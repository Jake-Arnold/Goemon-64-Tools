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
extern f64 D_0800C338_6BF5D8;
extern u8 func_80034ED4_35AD4[];
#define call_func_80034ED4_35AD4 ((void (*)())func_80034ED4_35AD4)
extern u8 func_8021A26C_5D573C[];
#define call_func_8021A26C_5D573C ((s32 (*)())func_8021A26C_5D573C)

void func_080013D8_6B4678(u8 *arg0, u8 *arg1) {
    s32 scratch;
    s32 intensity;

    FIELD(arg0, u8 *, 0xEE) -= 6;
    intensity = FIELD(arg0, u8 *, 0xEE);
    if (intensity < 10) {
        FIELD(arg0, u8 *, 0xEE) = 10;
        intensity = FIELD(arg0, u8 *, 0xEE);
    }
    call_func_8021A26C_5D573C(arg0, intensity, 0, 0, 0);
    {
    f64 delta = D_0800C338_6BF5D8;
    FIELD(arg1, f32 *, 0x1C) = (f32) ((f64) FIELD(arg1, f32 *, 0x1C) + delta);
    FIELD(arg1, f32 *, 0x20) = (f32) ((f64) FIELD(arg1, f32 *, 0x20) + delta);
    FIELD(arg1, f32 *, 0x24) = (f32) ((f64) FIELD(arg1, f32 *, 0x24) + delta);
    }
    if (FIELD(arg0, u16 *, 0x8A)-- == 0) {
        call_func_80034ED4_35AD4();
    }
}
