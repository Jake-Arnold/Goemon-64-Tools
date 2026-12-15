typedef int s32; typedef unsigned int u32; typedef short s16; typedef unsigned short u16;
typedef signed char s8; typedef unsigned char u8; typedef float f32; typedef double f64;
#define FIELD(expr, type_ptr, offset) (*(type_ptr)((u8 *)(expr) + (offset)))
extern const f64 D_801F4670_662B60;

void func_801D61A8_644698(void *arg0, void *arg1) {
    s32 delta;
    s32 duration;
    s32 angle;

    FIELD(arg0, s8 *, 0x9D) = 2;
    duration = 20;
    FIELD(arg0, s8 *, 0xA2) = duration;
    delta = (s32) ((f64) FIELD(arg1, s32 *, 0x318) - D_801F4670_662B60);
    delta /= duration;
    FIELD(arg0, s32 *, 0xAC) = delta;
    FIELD(arg1, u32 *, 0x318) -= (u32)delta;
    angle = FIELD(arg1, u16 *, 0x358);
    angle = (u32)angle << 0x14;
    FIELD(arg1, s32 *, 0x350) = angle;
    if (angle < 0) {
        angle = 0U - (u32)angle;
    }
    FIELD(arg1, u32 *, 0x354) = (u32) ((u32) angle / 20U);
}
