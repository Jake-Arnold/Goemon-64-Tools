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
extern f64 D_0800C398_6BF638;
extern u8 func_08003B0C_6B6DAC[];
extern u8 func_8003521C_35E1C[];
#define call_func_8003521C_35E1C ((void (*)())func_8003521C_35E1C)

void func_08003A44_6B6CE4(u8 *arg0, u8 *arg1) {
    f64 cC39 = D_0800C398_6BF638;
    FIELD(arg1, f32 *, 0x1C) = (f32) ((f64) FIELD(arg1, f32 *, 0x1C) - cC39);
    FIELD(arg1, f32 *, 0x20) = (f32) ((f64) FIELD(arg1, f32 *, 0x20) - cC39);
    FIELD(arg1, f32 *, 0x24) = (f32) ((f64) FIELD(arg1, f32 *, 0x24) - cC39);
    if (!(FIELD(arg1, f32 *, 0x1C) > 0.0f)) {
        FIELD(arg1, f32 *, 0x24) = 0.0f;
        FIELD(arg1, f32 *, 0x20) = 0.0f;
        FIELD(arg1, f32 *, 0x1C) = 0.0f;
        FIELD(arg0, f32 *, 0x78) = 0.0f;
        FIELD(arg0, f32 *, 0x7C) = 0.0f;
        FIELD(arg0, f32 *, 0x80) = 0.0f;
        FIELD(arg0, s32 *, 0x60) = (s32) (FIELD(arg0, s32 *, 0x60) & ~0x202);
        FIELD(arg0, s32 *, 0xE8) = (s32) (FIELD(arg0, s32 *, 0xE8) & 0xFE7FFFFF);
        call_func_8003521C_35E1C(func_08003B0C_6B6DAC);
    }
}
