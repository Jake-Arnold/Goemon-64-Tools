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
extern f32 sqrtf(f32);

extern f32 func_8001B13C_1BD3C(u8 *);
void func_801E019C_59C16C(u8 *, u8);
void func_801E2AD0_59EAA0(u8 *,u8);
f32 func_801ECEA0_5A8E70(f32, f32, s32, f32);
void func_801ED278_5A9248();
extern f32 D_802110B0_5CD080;

s32 func_801FA744_5B6714(u8 *arg0, f32 arg1, s32 arg2, f32 arg3) {
    f32 temp_f0;
    s32 temp_a0;
    u8 *temp_s0;
    u8 *temp_v1;

    temp_s0 = FIELD(arg0, u8 **, 0x18);
    FIELD(arg0, u8 *, 0x30) = (u8) (FIELD(arg0, u8 *, 0x30) & 0xFFFE);
    func_801E2AD0_59EAA0(arg0, 0xD);
    temp_v1 = FIELD(arg0, u8 **, 0x5C);
    temp_a0 = FIELD(temp_v1, u16 *, 0x30);
    switch (temp_a0) {
    case 2:
        break;
    case 0:
        if (FIELD(temp_s0, f32 *, 0x28) >= 12.0f) {
            FIELD(temp_v1, u16 *, 0x30)++;
        }
        break;
    case 1:
        if (FIELD(temp_s0, f32 *, 0x28) >= 20.0f) {
            FIELD(temp_v1, u16 *, 0x30)++;
        } else {
            temp_f0 = func_801ECEA0_5A8E70(FIELD(temp_s0, f32 *, 0x28), arg1, arg2, 0.025f);
            FIELD(temp_s0, f32 *, 0x1C) = temp_f0;
            FIELD(temp_s0, f32 *, 0x24) = temp_f0;
            FIELD(temp_s0, f32 *, 0x20) = temp_f0;
        }
        break;
    }
    if ((((f32 (*)(u8 *))(u32)&func_8001B13C_1BD3C)(temp_s0) - 1.0f) <= FIELD(temp_s0, f32 *, 0x28)) {
        FIELD(temp_s0, f32 *, 0x24) = arg3;
        FIELD(temp_s0, f32 *, 0x20) = arg3;
        FIELD(temp_s0, f32 *, 0x1C) = arg3;
        FIELD(arg0, u8 *, 0x30) = (u8) (FIELD(arg0, u8 *, 0x30) | 1);
        func_801E019C_59C16C(arg0, 0);
        FIELD(FIELD(arg0, u8 **, 0x5C), f32 *, 0x48) = (f32) D_802110B0_5CD080;
        FIELD(FIELD(arg0, u8 **, 0x5C), s16 *, 0) = 0;
        func_801ED278_5A9248();
        return 1;
    }
    return 0;
}
