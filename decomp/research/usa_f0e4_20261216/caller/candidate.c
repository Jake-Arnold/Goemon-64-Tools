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

s32 func_8000DF10_EB10(u8 *, s32 *, s32, s32, s32, s32);
s32 func_8000E4E4_F0E4(f32, f32, f32, f32, f32 *, f32 *, f32 *);
extern s32 D_8020A2D0_6356B0;
extern u8 *D_8020EED0_63A2B0;

void func_801E4068_60F448(u8 *arg0, u8 *arg1) {
    s32 reserve;
    u8 *temp_v1;

    temp_v1 = D_8020EED0_63A2B0 + 0xA0;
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
    func_8000E4E4_F0E4(240.0f, FIELD(temp_v1, f32 *, 0xC), FIELD(temp_v1, f32 *, 0x10), FIELD(temp_v1, f32 *, 0x14), (f32 *)(arg1 + 8), (f32 *)(arg1 + 0xC), (f32 *)(arg1 + 0x10));
    FIELD(arg1, f32 *, 8) += FIELD(temp_v1, f32 *, 0);
    FIELD(arg1, f32 *, 0xC) += FIELD(temp_v1, f32 *, 4);
    FIELD(arg1, f32 *, 0x10) += FIELD(temp_v1, f32 *, 8);
    FIELD(arg1, s32 *, 0x30) = (s32) (func_8000DF10_EB10(arg0, &D_8020A2D0_6356B0, FIELD(arg0, s32 *, 0x90), FIELD(arg0, s32 *, 0x94), FIELD(arg0, s32 *, 0x98), FIELD(arg0, s32 *, 0x9C)) | 0x40000000 | 0x20000000);
}
