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
typedef void (*Callback)();
#define NULL ((void *)0)
#define FIELD(p,T,o) (*(T)((u8 *)(p)+(o)))
extern s32 func_80034E8C_35A8C(Callback);
#define func_80034E8C_35A8C ((s32 (*)(Callback))func_80034E8C_35A8C)
extern s32 func_8021F254_5DA7E4(void *, f32);
#define func_8021F254_5DA7E4 ((s32 (*)(void *, f32))func_8021F254_5DA7E4)
extern s32 func_8022278C_5DDD1C(void *, f32, f32, f32, s32);
#define func_8022278C_5DDD1C ((s32 (*)(void *, f32, f32, f32, s32))func_8022278C_5DDD1C)
extern s32 D_80161DCC_1629CC;
extern void func_08006F48_6CB108();

void func_08006C18_6CADD8(void *arg0, void *arg1) {
    f32 divisor = 512.0f;
    f32 temp_f0;
    f32 temp_f0_2;
    s32 temp_v0;
    u16 temp_v0_2;
    s32 ticks;
    u16 temp_v1;
    void *temp_a0;

    if (FIELD(&D_80161DCC_1629CC, s32 *, 8) == 0) {
        FIELD(arg0, s32 *, 0x60) = 0x02A007E1;
        return;
    }
    if (FIELD(arg0, s32 *, 0x68) & 0x8000) {
        FIELD(arg0, s32 *, 0x60) = 0x08000020;
        FIELD(arg0, u16 *, 0xDC) = 5U;
        FIELD(arg0, f32 *, 0xD0) = (f32) FIELD(arg0, f32 *, 0x78);
        FIELD(arg0, f32 *, 0xD4) = FIELD(arg0, f32 *, 0x80);
        goto block_25;
    }
    ticks = FIELD(arg0, u16 *, 0xDC);
    if (ticks != 0) {
        FIELD(arg0, u16 *, 0xDC) = ticks - 1;
        ticks = FIELD(arg0, u16 *, 0xDC);
    }
    if (ticks == 3) {
        temp_v0 = FIELD(arg0, s32 *, 0x68);
        if (temp_v0 & 0x3000) {
            FIELD(arg0, s32 *, 0x68) = (s32) (temp_v0 | 2);
            func_8021F254_5DA7E4(arg0, 1.0f);
            return;
        }
    }
    FIELD(arg0, s32 *, 0x60) = 0x0E800320;
    FIELD(arg0, f32 *, 0x78) = (f32) FIELD(arg0, f32 *, 0xD0);
    FIELD(arg0, f32 *, 0x80) = (f32) FIELD(arg0, f32 *, 0xD4);
    func_8022278C_5DDD1C(arg0, 15.0f, 15.0f, 0.0f, 0);
    if (!(FIELD(arg0, s32 *, 0x68) & 0x20) && (FIELD(arg0, f32 *, 0x7C) <= 0.0f)) {
        temp_a0 = FIELD(arg1, void **, 0);
        FIELD(arg0, s32 *, 0x60) = 0x8E800320;
        temp_v1 = FIELD(temp_a0, u16 *, 0x14);
        if ((temp_v1 == 0) && (FIELD(temp_a0, u16 *, 0x18) == 0)) {
            FIELD(arg0, f32 *, 0x80) = 0.0f;
            FIELD(arg0, f32 *, 0x78) = 0.0f;
        } else {
            if ((s32) temp_v1 >= 0x201) {
                FIELD(arg0, f32 *, 0x80) = (f32) (2.0 * (f64) ((f32) (temp_v1 - 0x400) / divisor));
            } else {
                FIELD(arg0, f32 *, 0x80) = (f32) ((f64) ((f32) temp_v1 / divisor) * 3.0);
            }
            temp_v0_2 = FIELD(temp_a0, u16 *, 0x18);
            if ((s32) temp_v0_2 >= 0x201) {
                FIELD(arg0, f32 *, 0x78) = (f32) ((f32) (temp_v0_2 - 0x400) / divisor);
            } else {
                FIELD(arg0, f32 *, 0x78) = (f32) ((f64) ((f32)(u32)temp_v0_2 / divisor) * 3.0);
            }
            FIELD(arg0, f32 *, 0x7C) = 3.0f;
        }
    }
    FIELD(arg0, f32 *, 0xD0) = (f32) FIELD(arg0, f32 *, 0x78);
    FIELD(arg0, f32 *, 0xD4) = FIELD(arg0, f32 *, 0x80);
block_25:
    temp_f0 = FIELD(arg1, f32 *, 8);
    if ((temp_f0 > -4.0f) && (temp_f0 < 19.0f)) {
        temp_f0_2 = FIELD(arg1, f32 *, 0x10);
        if ((temp_f0_2 > 103.0f) && (temp_f0_2 < 120.0f) && (FIELD(arg1, f32 *, 0xC) == 8.0f)) {
            FIELD(arg0, s32 *, 0x60) = 0x06A007E1;
            FIELD(arg0, f32 *, 0x80) = 0.0f;
            FIELD(arg0, s32 *, 0x68) = (s32) (FIELD(arg0, s32 *, 0x68) | 0x80000);
            FIELD(arg0, f32 *, 0x7C) = 0.0f;
            FIELD(arg0, f32 *, 0x78) = 0.0f;
            func_80034E8C_35A8C( &func_08006F48_6CB108);
        }
    }
}
