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

void func_801D4654_6434A4(u8 *arg0, u8 *arg1) {
    f32 var_f0;
    f32 x, y, z;

    FIELD(arg0, f32 *, 0x64) += (f32)(FIELD(arg0, s32 *, 0xB0) / 1000);
    FIELD(arg0, s32 *, 0xB0) -= FIELD(arg0, s32 *, 0xA0);
    FIELD(arg0, s32 *, 0xA0) -= 80.0;
    var_f0 = (f32) ((f64) FIELD(arg1, f32 *, 0x28) + 1.0);
    if (var_f0 >= 29.0f) {
        x = 8.0f; y = 300.0f; z = 1000.0f;
        var_f0 = 0.0f;
        FIELD(arg0, s8 *, 0x9C) = 5;
        FIELD(arg0, s32 *, 0xAC) = (s32) -(s32) ((y*z) / (x*x));
    }
    FIELD(arg1, f32 *, 0x28) = var_f0;
}
