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
s32 func_801E3D04_59FC14(u8 *, s32);
f32 func_801E3DE0_59FCF0(u8 *, f32, f32, f32);

s32 func_801E1F5C_59DE6C(u8 *arg0, f32 arg1, f32 arg2, f32 arg3) {
    f32 temp_f0;

    temp_f0 = func_801E3DE0_59FCF0(arg0, arg1, 0.0f, arg2);
    if (temp_f0 != 0.0f) {
        FIELD(FIELD(arg0, u8 **, 0x5C), f32 *, 0x1C) = (f32) (2.0f * (FIELD(arg0, f32 *, 0xD0) * (1.0f - (temp_f0 * 0.125f))));
        FIELD(FIELD(arg0, u8 **, 0x5C), f32 *, 4) = (f32) FIELD(arg0, f32 *, 0xE4);
        func_801E3D04_59FC14(arg0, (u32) arg3 & 0xFFFF);
        FIELD(FIELD(arg0, u8 **, 0x5C), u16 *, 2) = (u16) FIELD(arg0, u16 *, 0x94);
        return 1;
    }
    FIELD(FIELD(arg0, u8 **, 0x5C), f32 *, 4) = 0;
    return 0;
}
