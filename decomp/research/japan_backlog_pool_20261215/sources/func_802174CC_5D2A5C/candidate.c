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
#define NULL 0
#define FIELD(p,t,o) (*(t)((u8 *)(p) + (o)))

s32 func_80029A88_2A688(f32, f32, f32);
void func_80034B44_35744(u8 *);
void func_8021EFDC_5DA56C(u8 *, s32, s32, s32, s32);

void func_802174CC_5D2A5C(u8 *arg0, u8 *arg1) {
    f32 temp_f0;

    FIELD(arg1, u16 *, 0x14) = (u16) ((FIELD(arg1, u16 *, 0x14) + FIELD(arg0, u16 *, 0xD0)) & 0x3FF);
    FIELD(arg1, u16 *, 0x16) = (u16) ((FIELD(arg1, u16 *, 0x16) + FIELD(arg0, u16 *, 0xD2)) & 0x3FF);
    FIELD(arg1, u16 *, 0x18) = (u16) ((FIELD(arg1, u16 *, 0x18) + FIELD(arg0, u16 *, 0xD4)) & 0x3FF);
    if ((f64) FIELD(arg0, f32 *, 0xD8) < 1.0) {
        FIELD(arg0, u8 *, 0xDC) -= 0x1E;
        func_8021EFDC_5DA56C(arg0, FIELD(arg0, u8 *, 0xDC), 0, 0, 0);
    }
    if (FIELD(arg0, u8 *, 0xDC) == 0) {
        func_80034B44_35744(arg0);
        return;
    }
    if ((FIELD(arg0, f32 *, 0x7C) <= 0.0f) && (func_80029A88_2A688(FIELD(arg1, f32 *, 8), FIELD(arg1, f32 *, 0xC), FIELD(arg1, f32 *, 0x10)) != 0)) {
        temp_f0 = (f32) ((f64) FIELD(arg0, f32 *, 0xD8) / 1.5);
        FIELD(arg0, f32 *, 0x7C) = temp_f0;
        FIELD(arg0, f32 *, 0xD8) = temp_f0;
        if ((f64) FIELD(arg0, volatile f32 *, 0x7C) < 0.5) {
            func_80034B44_35744(arg0);
            return;
        }
    }
    if (FIELD(arg0, u16 *, 0x8A)-- == 0) {
        func_80034B44_35744(arg0);
    }
}
