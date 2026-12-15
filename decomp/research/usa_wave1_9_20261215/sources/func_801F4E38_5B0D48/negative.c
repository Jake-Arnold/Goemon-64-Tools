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
extern f32 func_8001B5AC_1C1AC(void *);
#define FRAMES ((f32 (*)(void *))func_8001B5AC_1C1AC)
s32 func_801DAC7C_596B8C(u8 *, s32, f32, u8);
s32 func_801DACDC_596BEC(u8 *, u8);
s32 func_801E3324_59F234(void *);
extern f32 D_8020C2B4_5C81C4;

void func_801F4E38_5B0D48(u8 *arg0, u8 arg1) {
    u8 *temp_a3;
    u8 *temp_v0;

    temp_v0 = FIELD(arg0, u8 **, 0x5C);
    temp_a3 = FIELD(arg0, u8 **, 0x18);
    FIELD(arg0, u8 *, 0x30) = (u8) (FIELD(arg0, u8 *, 0x30) & 0xFFFE);
    if (FIELD(temp_v0, u16 *, 0x30)++ == 0) {
        FIELD(arg0, f32 *, 0xA4) = 0.0f;
        FIELD(FIELD(arg0, u8 **, 0x5C), f32 *, 0x48) = (f32) D_8020C2B4_5C81C4;
    }
    if (FIELD(arg0, u16 *, 0x98) == 0) {
        if ((s32) (FIELD(temp_a3, f32 *, 0x28) / FIELD(arg0, f32 *, 0xD0)) >= (s32) ((FRAMES(temp_a3) / FIELD(arg0, f32 *, 0xD0)) / (f32)2)) {
            FIELD(arg0, u8 *, 0x30) = (u8) (FIELD(arg0, u8 *, 0x30) | 1);
            FIELD(FIELD(arg0, u8 **, 0x5C), s16 *, 0) = 0;
            func_801E3324_59F234(arg0);
            func_801DAC7C_596B8C(arg0, 0x1B, 0.0f, FIELD(arg0, u8 *, 0xDB));
            return;
        }
    }
    if ((FRAMES(temp_a3) - 1.0f) <= FIELD(temp_a3, f32 *, 0x28)) {
        FIELD(arg0, u8 *, 0x30) = (u8) (FIELD(arg0, u8 *, 0x30) | 1);
        FIELD(FIELD(arg0, u8 **, 0x5C), s16 *, 0) = 0;
        FIELD(arg0, f32 *, 0xE8) = 0.0f;
        FIELD(arg0, f32 *, 0xE4) = 0.0f;
        FIELD(FIELD(arg0, u8 **, 0x5C), s8 *, 0x2F) = 0;
        func_801DACDC_596BEC(arg0, arg1);
    }
}
