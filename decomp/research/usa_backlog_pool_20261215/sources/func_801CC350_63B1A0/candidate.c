extern float sqrtf(float);
#pragma intrinsic(sqrtf)
typedef int s32; typedef unsigned int u32; typedef short s16; typedef unsigned short u16;
typedef signed char s8; typedef unsigned char u8; typedef float f32; typedef double f64;
#define FIELD(expr, type_ptr, offset) (*(type_ptr)((u8 *)(expr) + (offset)))
extern s32 func_80003A94_4694(f32, f32);
extern f32 func_801CBEF8_63AD48(f32, f32);
extern const f64 D_801EEDC8_65DC18;
extern const f64 D_801EEDD0_65DC20;

void func_801CC350_63B1A0(void *arg0, void *arg1) {
    f32 surface;
    f32 height;

    f32 sample;
    f32 previous;
    f32 level;

    sample = (f32) ((f64) FIELD(arg0, f32 *, 0x64) * D_801EEDC8_65DC18);
    previous = (f32) ((f64) FIELD(arg0, f32 *, 0x60) * D_801EEDC8_65DC18);

    surface = func_801CBEF8_63AD48(sample, 0.0f);

    level = surface;
    if (surface < 0.0f) {
        level = 0.0f;
    }
    if (previous < 0.0f) {
        previous = level;
    }
    height = level - previous;
    FIELD(arg1, s16 *, 0x358) = (s16) ((s32) (func_80003A94_4694(height, sqrtf((f32) (D_801EEDD0_65DC20 - (f64) (height * height)))) + 8) >> 4);
}

