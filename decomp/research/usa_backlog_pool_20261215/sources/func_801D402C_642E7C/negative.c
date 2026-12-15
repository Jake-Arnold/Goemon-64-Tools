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
s32 func_801CD9E0_63C830();
f32 func_801CDA5C_63C8AC();
extern f64 D_801EF0B8_65DF08;
extern f64 D_801EF0C0_65DF10;

void func_801D402C_642E7C(u8 *arg0, s32 arg1) {
    f32 height, frames, ms, half, limit, vel;
    f32 temp_f12;
    f32 temp_f2;
    s32 temp_f10;
    s32 temp_v1;
    s32 var_a1;
    u8 temp_v0;

    FIELD(arg0, f32 *, 0x64) = (f32) ((f64) FIELD(arg0, f32 *, 0x64) + D_801EF0B8_65DF08);
    if ((f64) func_801CDA5C_63C8AC() <= D_801EF0C0_65DF10) {
        temp_v0 = FIELD(arg0, u8 *, 0x9E);
        FIELD(arg0, s8 *, 0x9C) = 2;
        FIELD(arg0, s32 *, 0xA0) = 0xD161;
        if (temp_v0 != 0) {
            var_a1 = (temp_v0 - 1) & 0xFF;
        } else {
            var_a1 = func_801CD9E0_63C830(arg0) & 0xFF;
        }
        frames = 8.0f;
        height = 400.0f;
        ms = 1000.0f;
        half = (f32) 2;
        limit = (f32) 16;
        temp_f2 = height - (f32) ((var_a1 * 0x64) + 0x64);
        FIELD(arg0, s16 *, 0xB6) = (s16) (s32) frames;
        temp_f10 = (s32) ((temp_f2 * ms) / (frames * frames));
        temp_v1 = -temp_f10;
        FIELD(arg0, s32 *, 0xAC) = temp_v1;
        temp_f12 = (f32) temp_f10;
        FIELD(arg0, s32 *, 0xA4) = temp_v1;
        vel = temp_f12 * frames;
        FIELD(arg0, s32 *, 0xB0) = (s32) ((((((((temp_f12 + vel) * frames) / half) / ms) * half) - temp_f2) / limit) * ms);
    }
}
