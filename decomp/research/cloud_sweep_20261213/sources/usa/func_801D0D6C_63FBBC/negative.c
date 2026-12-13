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
typedef signed int M2C_UNK;
typedef signed int M2C_UNK32;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_UNALIGNED32(expr) (expr)
#define NULL ((void *)0)

M2C_UNK func_80038B98_39798(M2C_UNK);       /* extern */
extern f32 D_801EEF60_65DDB0;
extern f64 D_801EEF68_65DDB8;
extern f64 D_801EEF70_65DDC0;

void func_801D0D6C_63FBBC(u8 *arg0, u8 *arg1) {
    s32 phase;
    s32 y;
    s32 temp_v0;

    if (M2C_FIELD(arg0, s8 *, 0x9F) & 1) {
        M2C_FIELD(arg0, s8 *, 0x9D) = 2;
        M2C_FIELD(arg0, s8 *, 0xA2) = 4;
        M2C_FIELD(arg1, f32 *, 0xD8) = (f32) D_801EEF60_65DDB0;
        M2C_FIELD(arg1, s16 *, 0xE0) = 6;
        M2C_FIELD(arg1, s16 *, 0xDE) = 0x1E;
        M2C_FIELD(arg1, s16 *, 0xDC) = 0x1E;
        func_80038B98_39798(0x14A);
        return;
    }
    y = (s32) (M2C_FIELD(arg0, f32 *, 0x60) * 1000.0f);
    temp_v0 = M2C_FIELD(arg0, s32 *, 0xB0);
    phase = M2C_FIELD(arg0, s32 *, 0xB4);
    y += temp_v0;
    temp_v0 -= 0xFA0;
    M2C_FIELD(arg0, s32 *, 0xB0) = temp_v0;
    M2C_FIELD(arg0, f32 *, 0x60) = (f32) ((f32)y / 1000.0f);
    if (phase <= D_801EEF68_65DDB8) {
        phase += D_801EEF70_65DDC0;
        M2C_FIELD(arg0, s32 *, 0xB4) = phase;
    }
}
