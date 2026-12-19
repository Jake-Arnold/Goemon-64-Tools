extern float sqrtf(float);
#pragma intrinsic(sqrtf)
typedef int s32; typedef unsigned int u32; typedef short s16; typedef unsigned short u16;
typedef signed char s8; typedef unsigned char u8; typedef float f32; typedef double f64;
#define FIELD(expr, type_ptr, offset) (*(type_ptr)((u8 *)(expr) + (offset)))
extern s32 func_800039C4_45C4(f32, f32);
extern f32 func_801D1628_63FB18(f32, f32);
extern const f64 D_801F44F8_6629E8;
extern const f64 D_801F4500_6629F0;

void func_801D1A80_63FF70(void *arg0, void *arg1) {
    f32 surface;
    f32 height;

    f32 sample;
    f32 previous;
    f32 level;

    sample = (f32) ((f64) FIELD(arg0, f32 *, 0x64) * D_801F44F8_6629E8);
    previous = (f32) ((f64) FIELD(arg0, f32 *, 0x60) * D_801F44F8_6629E8);

    surface = func_801D1628_63FB18(sample, 0.0f);

    level = surface;
    if (surface < 0.0f) {
        level = 0.0f;
    }
    if (previous < 0.0f) {
        previous = level;
    }
    height = level - previous;
    FIELD(arg1, s16 *, 0x358) = (s16) ((s32) (func_800039C4_45C4(height, sqrtf((f32) (D_801F4500_6629F0 - (f64) (height * height)))) + 9) >> 4);
}

