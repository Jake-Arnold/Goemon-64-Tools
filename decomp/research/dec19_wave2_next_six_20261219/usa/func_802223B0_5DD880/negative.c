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
f32 __cosf(f32);
f32 __sinf(f32);
extern s32 D_8005B1A0;

void func_802223B0_5DD880(u8 *arg0, f32 arg1, f32 arg2, u8 *arg3) {
    f32 sp2C;
    f32 sp28;
    f32 sp24;
    f32 temp_f0;

    sp2C = __sinf(arg1);
    sp28 = __cosf(arg1);
    sp24 = __sinf(arg2);
    temp_f0 = __cosf(arg2);
    if (D_8005B1A0 == 0) {
        FIELD(arg0, f32 *, 0) = (f32) (((temp_f0 * FIELD(arg3, f32 *, 0)) + (0 * FIELD(arg3, f32 *, 4))) - (FIELD(arg3, f32 *, 8) * sp24));
        FIELD(arg0, f32 *, 4) = (f32) (((sp2C * sp24 * FIELD(arg3, f32 *, 0)) + (sp28 * FIELD(arg3, f32 *, 4))) + (FIELD(arg3, f32 *, 8) * (sp2C * temp_f0)));
        FIELD(arg0, f32 *, 12) = (f32) (((sp28 * sp24 * FIELD(arg3, f32 *, 0)) - (sp2C * FIELD(arg3, f32 *, 4))) + (FIELD(arg3, f32 *, 8) * (sp28 * temp_f0)));
        return;
    }
    FIELD(arg0, f32 *, 0) = (f32) (((temp_f0 * FIELD(arg3, f32 *, 0)) + (sp2C * sp24 * FIELD(arg3, f32 *, 4))) - (FIELD(arg3, f32 *, 8) * (sp28 * sp24)));
    FIELD(arg0, f32 *, 4) = (f32) (((0 * FIELD(arg3, f32 *, 0)) + (sp28 * FIELD(arg3, f32 *, 4))) + (FIELD(arg3, f32 *, 8) * sp2C));
    FIELD(arg0, f32 *, 8) = (f32) (((sp24 * FIELD(arg3, f32 *, 0)) - (sp2C * temp_f0 * FIELD(arg3, f32 *, 4))) + (FIELD(arg3, f32 *, 8) * (sp28 * temp_f0)));
}
