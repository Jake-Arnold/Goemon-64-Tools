typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
#define NULL ((u8 *)0)
#define FIELD(p,T,off) (*(T)((u8 *)(p) + (off)))

extern f32 sqrtf(f32);
#pragma intrinsic (sqrtf)
s32 func_801E0954_59C924(u8 *, s32, s32, s32, f32);
void func_801E2BE0_59EBB0(u8 *, s32);
extern s32 D_801624B0_1630B0;

void func_801E7BE8_5A3BB8(u8 *arg0) {
    f32 temp_f12;
    f32 temp_f14;
    f32 temp_f2;
    u8 *temp_v1;

    func_801E2BE0_59EBB0(arg0, 4);
    FIELD(FIELD(arg0, u8 **, 0x5C), s32 *, 0x88) = func_801E0954_59C924(arg0, D_801624B0_1630B0, 0x197, 0x80, 115.0f);
    FIELD(FIELD(arg0, u8 **, 0x5C), s16 *, 0x34) = 0;
    temp_v1 = FIELD(arg0, u8 **, 0x5C);
    if (FIELD(temp_v1, s32 *, 0x88) != 0) {
        FIELD(arg0, f32 *, 0xE4) = 0.0f;
        FIELD(arg0, f32 *, 0xE8) = 0.0f;
        FIELD(arg0, f32 *, 0x68) = 0.0f;
        FIELD(arg0, f32 *, 0x6C) = 0.0f;
        FIELD(arg0, f32 *, 0x70) = 0.0f;
        return;
    }
    FIELD(temp_v1, s16 *, 0) = 1;
    temp_f2 = FIELD(arg0, f32 *, 0x70); temp_f12 = FIELD(arg0, f32 *, 0x68);
    temp_f14 = FIELD(arg0, f32 *, 0x6C);
    FIELD(FIELD(arg0, u8 **, 0x5C), f32 *, 4) = (f32) (sqrtf((temp_f2 * temp_f2) + ((temp_f12 * temp_f12) + (temp_f14 * temp_f14))) / 2);
    temp_v1 = FIELD(arg0, u8 **, 0x5C);
    FIELD(arg0, f32 *, 0xE4) = FIELD(temp_v1, f32 *, 4);
    FIELD(arg0, f32 *, 0x70) = 0.0f;
    FIELD(arg0, f32 *, 0x6C) = 0.0f;
    FIELD(arg0, f32 *, 0x68) = 0.0f;
    FIELD(arg0, f32 *, 0xE8) = 1.0f;
    FIELD(temp_v1, s16 *, 2) = (s16) (FIELD(temp_v1, u16 *, 0x1A) | 0x400);
}
