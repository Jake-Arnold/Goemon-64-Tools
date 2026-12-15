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
extern u16 D_80162420_163020;

void func_80228858_5E3DE8(u8 *arg0) {
    f32 temp_f0;
    f32 temp_f0_2;
    u16 temp_t7;
    s32 phase;
    u16 mid;
    u8 *temp_a3;

    temp_t7 = FIELD(arg0, u16 *, 0xD0) & D_80162420_163020;
    mid = (u16)(FIELD(arg0, u16 *, 0xD0) >> 1);
    phase = temp_t7;
    temp_a3 = FIELD(arg0, u8 **, 0x18);
    if (mid >= temp_t7) {
        temp_f0 = (f32)(u32)temp_t7;
        FIELD(arg0, f32 *, 0x78) = (f32) (((f32) ((f64) FIELD(arg0, s16 *, 0xC8) - ((f64) ((f32) FIELD(arg0, s16 *, 0xD8) * temp_f0) / 10.0)) - FIELD(temp_a3, f32 *, 8)) / (f32)2);
        FIELD(arg0, f32 *, 0x7C) = (f32) (((f32) ((f64) FIELD(arg0, s16 *, 0xCA) - ((f64) ((f32) FIELD(arg0, s16 *, 0xDA) * temp_f0) / 10.0)) - FIELD(temp_a3, f32 *, 0xC)) / (f32)2);
        FIELD(arg0, f32 *, 0x80) = (f32) (((f32) ((f64) FIELD(arg0, s16 *, 0xCC) - ((f64) ((f32) FIELD(arg0, s16 *, 0xDC) * temp_f0) / 10.0)) - FIELD(temp_a3, f32 *, 0x10)) / (f32)2);
        return;
    }
    temp_f0_2 = (f32) (FIELD(arg0, u16 *, 0xD0) - phase);
    FIELD(arg0, f32 *, 0x78) = (f32) (((f32) ((f64) FIELD(arg0, s16 *, 0xC8) - ((f64) ((f32) FIELD(arg0, s16 *, 0xD8) * temp_f0_2) / 10.0)) - FIELD(temp_a3, f32 *, 8)) / (f32)2);
    FIELD(arg0, f32 *, 0x7C) = (f32) (((f32) ((f64) FIELD(arg0, s16 *, 0xCA) - ((f64) ((f32) FIELD(arg0, s16 *, 0xDA) * temp_f0_2) / 10.0)) - FIELD(temp_a3, f32 *, 0xC)) / (f32)2);
    FIELD(arg0, f32 *, 0x80) = (f32) (((f32) ((f64) FIELD(arg0, s16 *, 0xCC) - ((f64) ((f32) FIELD(arg0, s16 *, 0xDC) * temp_f0_2) / 10.0)) - FIELD(temp_a3, f32 *, 0x10)) / (f32)2);
}
