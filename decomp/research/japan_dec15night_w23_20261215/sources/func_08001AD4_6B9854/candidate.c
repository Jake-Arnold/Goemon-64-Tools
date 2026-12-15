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
extern f64 D_0800C2F0_6C4070;
extern f64 D_0800C2F8_6C4078;
extern f32 D_0800C300_6C4080;
extern f32 D_0800C304_6C4084;
extern u8 func_08001BF4_6B9974[];
extern u8 func_80034E8C_35A8C[];
#define call_func_8003521C_35E1C ((void (*)())func_80034E8C_35A8C)

void func_08001AD4_6B9854(u8 *arg0, u8 *arg1) {
    f64 a = D_0800C2F0_6C4070;
    f64 b = D_0800C2F8_6C4078;
    FIELD(arg1, f32 *, 0x1C) = (f32) ((f64) FIELD(arg1, f32 *, 0x1C) + a);
    FIELD(arg1, f32 *, 0x20) = (f32) ((f64) FIELD(arg1, f32 *, 0x20) - b);
    FIELD(arg1, f32 *, 0x24) = (f32) ((f64) FIELD(arg1, f32 *, 0x24) + a);
    FIELD(arg1, f32 *, 0xC) = (f32) ((f64) FIELD(arg1, f32 *, 0xC) + 1.0);
    if (b <= (f64) FIELD(arg1, f32 *, 0x1C)) {
        f32 high = D_0800C300_6C4080;
        FIELD(arg1, f32 *, 0x24) = high;
        FIELD(arg1, f32 *, 0x1C) = high;
        FIELD(arg0, s32 *, 0xE8) = (s32) (FIELD(arg0, s32 *, 0xE8) | 0x01000000);
    }
    {
        f32 low = D_0800C304_6C4084;
        if ((f64) FIELD(arg1, f32 *, 0x20) <= b) {
            FIELD(arg1, f32 *, 0x20) = low;
        }
    }
    FIELD(arg1, u16 *, 0x16) = (u16) ((FIELD(arg1, u16 *, 0x16) + FIELD(arg0, u8 *, 0xEF)) & 0x3FF);
    FIELD(arg0, u8 *, 0xEF) -= 2;
    if (FIELD(arg0, u8 *, 0xEF) < 4) {
        call_func_8003521C_35E1C(func_08001BF4_6B9974);
    }
}
