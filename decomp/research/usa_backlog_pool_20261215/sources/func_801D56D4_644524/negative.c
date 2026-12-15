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
extern f64 D_801EF138_65DF88;

void func_801D56D4_644524(u8 *arg0, s32 arg1) {
    f32 temp_f0;
    s32 speed = FIELD(arg0, s32 *, 0xA0);

    temp_f0 = ((f32) speed / 1000.0f) + FIELD(arg0, f32 *, 0x60);
    FIELD(arg0, f32 *, 0x60) = temp_f0;
    temp_f0 -= D_801EF138_65DF88;
    if (temp_f0 <= FIELD(arg0, f32 *, 0xA8)) {
        FIELD(arg0, s8 *, 0x9C) = 1;
        FIELD(arg0, s32 *, 0xA0) += 800.0;
        FIELD(arg0, s32 *, 0xA4) = -0x321;
    }
}
