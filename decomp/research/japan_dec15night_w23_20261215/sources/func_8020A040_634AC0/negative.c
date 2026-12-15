typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
#define NULL ((u8 *)0)
#define FIELD(p,t,o) (*(t)((u8 *)(p) + (o)))

void func_8000E5C8_F1C8(u16, u16, u16, f32 *, f32 *, f32 *);
void func_80034B44_35744(void);
void func_8020A040_634AC0(u8 *arg0, u8 *arg1) {
    f32 step;
    u8 *parentTransform;
    f32 span;

    if (FIELD(arg0, u8 **, 0x94) == NULL) {
        func_80034B44_35744();
        return;
    }
    parentTransform = FIELD(FIELD(arg0, u8 **, 0x94), u8 **, 0x18);
    if (parentTransform == NULL) {
        func_80034B44_35744();
        return;
    }
    FIELD(arg0, s32 *, 0x7C) = (s32) (FIELD(arg0, s32 *, 0x7C) + 1);
    if (FIELD(arg0, f32 *, 0xAC) < FIELD(arg0, f32 *, 0xB0)) {
        span = -(FIELD(arg0, f32 *, 0xAC) - FIELD(arg0, f32 *, 0xB0));
    } else {
        span = FIELD(arg0, f32 *, 0xAC) - FIELD(arg0, f32 *, 0xB0);
    }
    step = (f32) (FIELD(arg0, s32 *, 0x7C) & 7) * (span / 9.0f);
    FIELD(arg1, f32 *, 0x1C) = (f32) (FIELD(arg0, f32 *, 0xB0) + step);
    FIELD(arg1, f32 *, 0x20) = (f32) (FIELD(arg0, f32 *, 0xB0) + step);
    FIELD(arg1, f32 *, 0x24) = (f32) (FIELD(arg0, f32 *, 0xB0) + step);
    FIELD(arg1, f32 *, 8) = (f32) FIELD(arg0, f32 *, 0xA0);
    FIELD(arg1, f32 *, 0xC) = (f32) FIELD(arg0, f32 *, 0xA4);
    FIELD(arg1, f32 *, 0x10) = (f32) FIELD(arg0, f32 *, 0xA8);
    func_8000E5C8_F1C8(FIELD(parentTransform, u16 *, 0x14), FIELD(parentTransform, u16 *, 0x16), FIELD(parentTransform, u16 *, 0x18), (f32 *)(arg1 + 8), (f32 *)(arg1 + 0xC), (f32 *)(arg1 + 0x10));
    FIELD(arg1, f32 *, 8) = FIELD(parentTransform, f32 *, 8) + FIELD(arg1, f32 *, 8);
    FIELD(arg1, f32 *, 0xC) = FIELD(parentTransform, f32 *, 0xC) + FIELD(arg1, f32 *, 0xC);
    FIELD(arg1, f32 *, 0x10) = FIELD(parentTransform, f32 *, 0x10) + FIELD(arg1, f32 *, 0x10);
}
