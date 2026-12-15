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
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(p,t,o) (*(t)((u8 *)(p)+(o)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(t,x) ((t)(x))
#define NULL ((u8 *)0)

M2C_UNK func_8003521C_35E1C(void (*)(void));
extern u8 *D_8020EED0_63A2B0;
extern void func_801EE904_619CE4(void);

void func_801EE740_619B20(u8 *arg0, M2C_UNK arg1) {
    u8 *camera = D_8020EED0_63A2B0 + 0xA0;
    M2C_FIELD(camera, f32 *, 0) = 0.0f;
    M2C_FIELD(camera, f32 *, 4) = 0.0f;
    M2C_FIELD(camera, f32 *, 8) = 0.0f;
    if (M2C_FIELD(camera, f32 *, 0xC) < 0.0f) {
        M2C_FIELD(camera, f32 *, 0xC) += 1.0f;
        if (M2C_FIELD(camera, f32 *, 0xC) >= 0.0f) {
            M2C_FIELD(camera, f32 *, 0xC) = 0.0f;
        }
    }
    if (M2C_FIELD(camera, f32 *, 0xC) > 0.0f) {
        M2C_FIELD(camera, f32 *, 0xC) -= 1.0f;
        if (M2C_FIELD(camera, f32 *, 0xC) <= 0.0f) {
            M2C_FIELD(camera, f32 *, 0xC) = 0.0f;
        }
    }
    if (M2C_FIELD(camera, f32 *, 0x10) < 0.0f) {
        M2C_FIELD(camera, f32 *, 0x10) += 1.0f;
        if (M2C_FIELD(camera, f32 *, 0x10) >= 0.0f) {
            M2C_FIELD(camera, f32 *, 0x10) = 0.0f;
        }
    }
    if (M2C_FIELD(camera, f32 *, 0x10) > 0.0f) {
        M2C_FIELD(camera, f32 *, 0x10) -= 1.0f;
        if (M2C_FIELD(camera, f32 *, 0x10) <= 0.0f) {
            M2C_FIELD(camera, f32 *, 0x10) = 0.0f;
        }
    }
    if (M2C_FIELD(camera, u16 *, 0x1A) < 0x1380) {
        M2C_FIELD(camera, u16 *, 0x1A) += 10;
        if (M2C_FIELD(camera, u16 *, 0x1A) >= 0x1380) {
            M2C_FIELD(camera, u16 *, 0x1A) = 0x1380;
        }
    }
    if (M2C_FIELD(camera, u16 *, 0x1A) > 0x1380) {
        M2C_FIELD(camera, u16 *, 0x1A) -= 10;
        if (M2C_FIELD(camera, u16 *, 0x1A) <= 0x1380) {
            M2C_FIELD(camera, u16 *, 0x1A) = 0x1380;
        }
    }
    if ((M2C_FIELD(camera, f32 *, 0x10) == 0.0f) && (M2C_FIELD(camera, f32 *, 0xC) == 0.0f) && (M2C_FIELD(camera, u16 *, 0x1A) == 0x1380)) {
        M2C_FIELD(D_8020EED0_63A2B0, s8 *, 0x2C1) = 1;
        M2C_FIELD(arg0, s32 *, 0x7C) = 0x12C;
        M2C_FIELD(arg0, f32 *, 0x94) = 0.0f;
        func_8003521C_35E1C(&func_801EE904_619CE4);
    }
}
