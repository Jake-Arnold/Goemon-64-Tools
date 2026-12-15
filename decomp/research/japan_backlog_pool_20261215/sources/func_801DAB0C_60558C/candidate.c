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

s32 func_8000E04C_EC4C(f32, f32, f32, f32);
s32 func_8000E3F0_EFF0(f32, u16, f32 *, f32 *);
extern u8 *D_80214600_63F080;

void func_801DAB0C_60558C(u8 *arg0, f32 arg1, f32 arg2, u16 arg3) {
    f32 sp2C;
    f32 sp28;
    u16 sp26;
    u8 *temp_v1;

    if ((arg0 != NULL) && (FIELD(D_80214600_63F080, u8 *, 0x2C0) != 0)) {
        temp_v1 = D_80214600_63F080 + 0xA0;
        FIELD(temp_v1, f32 *, 0xC) = (f32) FIELD(arg0, f32 *, 8);
        FIELD(temp_v1, f32 *, 0x10) = (f32) FIELD(arg0, f32 *, 0xC);
        FIELD(temp_v1, f32 *, 0x14) = (f32) FIELD(arg0, f32 *, 0x10);
        sp26 = func_8000E04C_EC4C(FIELD(arg0, f32 *, 8), FIELD(arg0, f32 *, 0x10), 0.0f, 0.0f) + arg3;
        if (sp26 >= 0x400) {
            sp26 -= 0x400;
        }
        func_8000E3F0_EFF0(arg1, sp26, &sp2C, &sp28);
        FIELD(temp_v1, f32 *, 0) = (f32) (FIELD(arg0, f32 *, 8) + sp2C);
        FIELD(temp_v1, f32 *, 4) = (f32) (FIELD(arg0, f32 *, 0xC) + arg2);
        FIELD(temp_v1, f32 *, 8) = (f32) (FIELD(arg0, f32 *, 0x10) + sp28);
    }
}
