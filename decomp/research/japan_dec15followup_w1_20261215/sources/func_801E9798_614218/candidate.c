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

s32 func_8000DCD0_E8D0(u8 *, s32 *, s32, s32, s32, s32);
s32 func_8000E2A4_EEA4(f32, f32, s32, s32, u8 *, u8 *, u8 *);
extern s32 D_8020FA00_63A480;
extern u8 *D_80214600_63F080;

void func_801E9798_614218(u8 *arg0, u8 *arg1) {
    s32 reserve;
    u8 *temp_v1;

    temp_v1 = D_80214600_63F080 + 0xA0;
    if (FIELD(arg0, s32 *, 0x84) != 0) {
        FIELD(arg0, s32 *, 0x84) = 0;
    } else if (FIELD(arg0, u32 *, 0x9C) != 0) {
        FIELD(arg0, s32 *, 0x9C) -= 8;
        if (FIELD(arg0, s32 *, 0x9C) <= 0) {
            FIELD(arg0, s32 *, 0x90) = 0;
            FIELD(arg0, s32 *, 0x94) = 0;
            FIELD(arg0, s32 *, 0x98) = 0;
            FIELD(arg0, s32 *, 0x9C) = 0;
        }
    }
    FIELD(arg1, f32 *, 8) = (f32) FIELD(temp_v1, f32 *, 0);
    FIELD(arg1, f32 *, 0xC) = (f32) FIELD(temp_v1, f32 *, 4);
    FIELD(arg1, f32 *, 0x10) = (f32) FIELD(temp_v1, f32 *, 8);
    func_8000E2A4_EEA4(240.0f, FIELD(temp_v1, f32 *, 0xC), FIELD(temp_v1, s32 *, 0x10), FIELD(temp_v1, s32 *, 0x14), arg1 + 8, arg1 + 0xC, arg1 + 0x10);
    FIELD(arg1, f32 *, 8) += FIELD(temp_v1, f32 *, 0);
    FIELD(arg1, f32 *, 0xC) += FIELD(temp_v1, f32 *, 4);
    FIELD(arg1, f32 *, 0x10) += FIELD(temp_v1, f32 *, 8);
    FIELD(arg1, s32 *, 0x30) = (s32) (func_8000DCD0_E8D0(arg0, &D_8020FA00_63A480, FIELD(arg0, s32 *, 0x90), FIELD(arg0, s32 *, 0x94), FIELD(arg0, s32 *, 0x98), FIELD(arg0, s32 *, 0x9C)) | 0x40000000 | 0x20000000);
}
