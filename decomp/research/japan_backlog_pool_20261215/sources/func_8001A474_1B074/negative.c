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
u16 func_8001AE58_1BA58(u16, int, void *, int);
extern f32 D_8016DCF0_16E8F0;
extern f32 D_8016DCF8_16E8F8;

u16 func_8001A474_1B074(u16 index) {
    u16 first;
    u16 second;
    f32 fraction;
    s32 frame;

    index &= 0xBFFF;
    if (index >= 0xA002) {
        return (index + 0xFFFF5000);
    }
    if (index & 0x8000) {
        index &= 0x7FFF;
        fraction = 0.0f;
        frame = 0;
    } else {
        frame = (s32) D_8016DCF0_16E8F0;
        fraction = D_8016DCF0_16E8F0 - (f32) frame;
    }
    if (fraction == 0.0f) {
        return func_8001AE58_1BA58(index, -1, NULL, frame);
    }
    if ((D_8016DCF8_16E8F8 - 1.0f) <= (f32) frame) {
        first = func_8001AE58_1BA58(index, 0, &second, frame);
    } else {
        second = func_8001AE58_1BA58(index, frame, &first, frame + 1);
    }
    return ((u16) first + (u16) ((f32) ((u16) second - (u16) first) * fraction));
}
