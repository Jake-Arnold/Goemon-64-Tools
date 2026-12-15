typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
#define NULL 0
#define FIELD(base, type, offset) (*(type)((u8 *)(base) + (offset)))
extern u8 *D_8023B674_5F6C04[];

void func_802292D0_5E4860(u8 *arg0, s32 arg1, f32 arg2, s32 arg3, u8 *arg4, u8 *arg5, u8 *arg6, s32 arg7) {
    u16 index = FIELD(arg0, u16 *, 0x5E);
    u32 temp_a2;
    s32 temp_v0;

    u8 temp_t0;
    u8 *temp_v1;

    if (arg3 == 2) {
        FIELD(arg0, s32 *, 0x60) = (s32) (FIELD(arg0, s32 *, 0x60) | 4);
    } else {
        FIELD(arg0, s32 *, 0x60) = (s32) (FIELD(arg0, s32 *, 0x60) & ~4);
    }
    FIELD(arg0, u8 *, 0xAB) = (u8) (u32) (((f64) arg2 * 10.0) / (f64)2);
    temp_v1 = FIELD(arg0, u8 **, 0x18);
    *arg5 = 0;
    temp_a2 = FIELD((*arg5 * 8 + FIELD(D_8023B674_5F6C04[index], u8 ***, 8)[arg1]), s32 *, 0);
    temp_t0 = FIELD((*arg5 * 8 + FIELD(D_8023B674_5F6C04[index], u8 ***, 8)[arg1]), u8 *, 4);
    *arg4 = (u8)((f64)((f32)(u8)FIELD(arg0, u8 *, 0xAB) * (f32)(u8)temp_t0) / 10.0);
    if (*arg4 == 0) {
        *arg4 = 1;
    }
    *arg6 = arg1 + 1;
    temp_v0 = FIELD(arg0, s32 *, 0x60);
    if ((temp_v0 & 0x18) == 0x18) {
        FIELD((temp_v1 + (arg7 * 8)), s32 *, 0x38) = (s32) (FIELD(temp_v1, s32 *, 0x48) + temp_a2 + 0xF6000000);
        return;
    }
    if (temp_v0 & 8) {
        FIELD((temp_v1 + (arg7 * 8)), s32 *, 0x38) = (s32) (FIELD(temp_v1, s32 *, 0x48) + temp_a2 + 0xF6000000);
        return;
    }
    if (temp_v0 & 0x10) {
        FIELD((temp_v1 + (arg7 * 8)), s32 *, 0x38) = (s32) (FIELD(temp_v1, s32 *, 0x40) + temp_a2 + 0xF7000000);
        return;
    }
    FIELD((temp_v1 + (arg7 * 8)), s32 *, 0x38) = (s32) (FIELD(temp_v1, s32 *, 0x38) + temp_a2 + 0xF8000000);
}
