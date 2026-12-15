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
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((void (*)(void *))func_80034E8C_35A8C)
extern u8 func_8022278C_5DDD1C[];
#define call_func_8022278C_5DDD1C ((void (*)(u8 *, f32, f32, f32, s32))func_8022278C_5DDD1C)
extern f64 D_8023EC98_5FA228;
extern f64 D_8023ECA0_5FA230;
extern u8 func_80219388_5D4918;

void func_80219678_5D4C08(u8 *arg0, s32 arg1) {
    s32 flag;

    if (FIELD(arg0, s32 *, 0x68) & 0x200) {
        call_func_80034E8C_35A8C(&func_80219388_5D4918);
    }
    if (FIELD(arg0, f32 *, 0x7C) != 0.0f) {
        call_func_8022278C_5DDD1C(arg0, 20.0f, 20.0f, 0.0f, 0);
    }
    if (!(FIELD(arg0, s32 *, 0x68) & 0x20)) {
        f64 scale=D_8023EC98_5FA228;
        FIELD(arg0, f32 *, 0x7C) = (f32) ((f64) FIELD(arg0, f32 *, 0xD0) * D_8023ECA0_5FA230);
        FIELD(arg0, f32 *, 0x78) = (f32) ((f64) FIELD(arg0, f32 *, 0x78) / scale);
        FIELD(arg0, f32 *, 0x80) = (f32) ((f64) FIELD(arg0, f32 *, 0x80) / scale);
    }
    flag = FIELD(arg0, u16 *, 0x8A)-- < 0x79;
    FIELD(arg0, f32 *, 0xD0) = (f32) FIELD(arg0, f32 *, 0x7C);
    if (flag) {
        if (((s32) FIELD(arg0, u16 *, 0x8A) % 2) <= 0) {
            FIELD(arg0, s32 *, 0x60) = (s32) (FIELD(arg0, s32 *, 0x60) & ~0x20);
        } else {
            FIELD(arg0, s32 *, 0x60) = (s32) (FIELD(arg0, s32 *, 0x60) | 0x20);
        }
        if (FIELD(arg0, u16 *, 0x8A) == 0) {
            FIELD(arg0, s32 *, 0x68) = (s32) (FIELD(arg0, s32 *, 0x68) | 2);
        }
    }
}
