typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
#define FIELD(p,T,off) (*(T)((u8 *)(p) + (off)))
s32 func_80038BC8_397C8(s32);
s32 func_801DACDC_596BEC(u8 *, u8);
s32 func_801E8C98_5A4BA8(u8 *, s32);

void func_801F4AA4_5B09B4(u8 *arg0, u8 arg1, u8 arg2) {
    s32 temp_v0;
    u8 *temp_v0_2;

    temp_v0 = func_801E8C98_5A4BA8(arg0, 2);
    if (temp_v0 < 0) {
        FIELD(FIELD(arg0, u8 **, 0x5C), f32 *, 4) = 0.0f;
        FIELD(arg0, f32 *, 0x68) = 0.0f;
        FIELD(arg0, f32 *, 0x6C) = 0.0f;
        FIELD(arg0, f32 *, 0x70) = 0.0f;
        FIELD(arg0, f32 *, 0x84) = 0.0f;
        FIELD(arg0, f32 *, 0x8C) = 0.0f;
        FIELD(arg0, f32 *, 0x88) = 1.0f;
        func_801DACDC_596BEC(arg0, arg1);
        return;
    }
    if (temp_v0 == 3) {
        func_801DACDC_596BEC(arg0, arg1);
        func_80038BC8_397C8(0x206);
        return;
    }
    temp_v0_2 = FIELD(arg0, u8 **, 0x5C);
    if (FIELD(temp_v0_2, s32 *, 0x88) != 0) {
        FIELD(temp_v0_2, s16 *, 0x30) = 0;
        FIELD(arg0, u8 *, 0x30) = (u8) (FIELD(arg0, u8 *, 0x30) & 0xFFFE);
        FIELD(FIELD(arg0, u8 **, 0x5C), f32 *, 0x48) = 0;
        func_801DACDC_596BEC(arg0, arg2);
    }
}
