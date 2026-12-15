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
void func_80034B44_35744(void);
s32 func_8021EFDC_5DA56C(u8 *, s32, s32, s32, s32);
s32 func_80222ABC_5DE04C(u8 *, s32, s32, s32, s32);
extern f64 D_08005168_6E38F8;
extern f64 D_08005170_6E3900;

void func_08000EA0_6DF630(u8 *arg0, u8 *arg1) {
    f64 coefficient;

    if ((FIELD(arg0, s32 *, 0xE8) & 1) || (FIELD(arg0, s32 *, 0xE8) & 2)) {
        FIELD(arg0, u8 *, 0xD0) -= 0x30;
        (*func_8021EFDC_5DA56C)(arg0, FIELD(arg0, u8 *, 0xD0), 0, 0, 0);
        coefficient = D_08005168_6E38F8;
        FIELD(arg1, f32 *, 0x1C) = (f32) ((f64) FIELD(arg1, f32 *, 0x1C) * coefficient);
        FIELD(arg1, f32 *, 0x20) = (f32) ((f64) FIELD(arg1, f32 *, 0x20) * coefficient);
        FIELD(arg1, f32 *, 0x24) = (f32) ((f64) FIELD(arg1, f32 *, 0x24) * coefficient);
        if ((s32) FIELD(arg0, u8 *, 0xD0) < 0x30) {
            (*func_80034B44_35744)();
        }
    }
    if ((FIELD(arg0, s32 *, 0xE8) & 4) || (FIELD(arg0, s32 *, 0xE8) & 8)) {
        FIELD(arg0, u8 *, 0xD0) -= 2;
        if (FIELD(arg0, u8 *, 0xD0) < 2) {
            FIELD(arg0, u8 *, 0xD0) = 2;
        }
        (*func_80222ABC_5DE04C)(arg0, FIELD(arg0, u8 *, 0xD0), 0, 0, 0);
        coefficient = D_08005170_6E3900;
        FIELD(arg1, f32 *, 0x1C) = (f32) ((f64) FIELD(arg1, f32 *, 0x1C) * coefficient);
        FIELD(arg1, f32 *, 0x20) = (f32) ((f64) FIELD(arg1, f32 *, 0x20) * coefficient);
        FIELD(arg1, f32 *, 0x24) = (f32) ((f64) FIELD(arg1, f32 *, 0x24) * coefficient);
        if (FIELD(arg0, u16 *, 0x8A)-- == 0) {
            (*func_80034B44_35744)();
        }
    }
    FIELD(arg1, u16 *, 0x16) = (u16) ((FIELD(arg1, u16 *, 0x16) + 0x20) & 0x3FF);
}
