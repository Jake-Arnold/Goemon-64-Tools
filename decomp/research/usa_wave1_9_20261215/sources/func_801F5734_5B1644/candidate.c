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
s32 func_801DACDC_596BEC(u8 *, s32);
s32 func_801DD720_599630(u8 *, s32);
f32 func_801E7D78_5A3C88(f32, f32, s32, f32);
s32 func_801E8178_5A4088();
extern f32 D_8020C2C0_5C81D0;

s32 func_801F5734_5B1644(u8 *arg0, f32 arg1, s32 arg2, f32 arg3) {
    f32 temp_f0;
    u8 *temp_s1;
    u8 *temp_v0;

    temp_v0 = FIELD(arg0, u8 **, 0x5C);
    temp_s1 = FIELD(arg0, u8 **, 0x18);
    if (FIELD(temp_v0, u8 *, 0x59) == 0) {
        FIELD(temp_v0, f32 *, 0x50) = 0.0f;
        FIELD(arg0, f32 *, 0xA4) = 0.0f;
        FIELD(arg0, f32 *, 0x6C) = 0.0f;
    }
    FIELD(arg0, u8 *, 0x30) = (u8) (FIELD(arg0, u8 *, 0x30) & 0xFFFE);
    func_801DD720_599630(arg0, 0xD);
    temp_v0 = FIELD(arg0, u8 **, 0x5C);
    switch (FIELD(temp_v0, u16 *, 0x30)) {
    case 0:
        if (FIELD(temp_s1, f32 *, 0x28) >= 12.0f) {
            FIELD(temp_v0, u16 *, 0x30) = (u16) (FIELD(temp_v0, u16 *, 0x30) + 1);
        }
        break;
    case 1:
        if (FIELD(temp_s1, f32 *, 0x28) >= 20.0f) {
            FIELD(temp_v0, u16 *, 0x30) = (u16) (FIELD(temp_v0, u16 *, 0x30) + 1);
        } else {
            temp_f0 = func_801E7D78_5A3C88(FIELD(temp_s1, f32 *, 0x28), arg1, arg2, 0.025f);
            FIELD(temp_s1, f32 *, 0x1C) = temp_f0;
            FIELD(temp_s1, f32 *, 0x24) = temp_f0;
            FIELD(temp_s1, f32 *, 0x20) = temp_f0;
        }
        break;
    case 2: break;
    }
    if ((FRAMES(temp_s1) - 1.0f) <= FIELD(temp_s1, f32 *, 0x28)) {
        FIELD(temp_s1, f32 *, 0x24) = arg3;
        FIELD(temp_s1, f32 *, 0x20) = arg3;
        FIELD(temp_s1, f32 *, 0x1C) = arg3;
        FIELD(arg0, u8 *, 0x30) = (u8) (FIELD(arg0, u8 *, 0x30) | 1);
        func_801DACDC_596BEC(arg0, 0);
        FIELD(FIELD(arg0, u8 **, 0x5C), f32 *, 0x48) = (f32) D_8020C2C0_5C81D0;
        FIELD(FIELD(arg0, u8 **, 0x5C), s16 *, 0) = 0;
        func_801E8178_5A4088();
        return 1;
    }
    return 0;
}
