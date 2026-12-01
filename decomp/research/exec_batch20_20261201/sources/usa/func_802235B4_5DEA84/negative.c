#include "m2c_types.h"

extern s32 func_8022350C_5DE9DC(void *, f32, f32, f32);
extern u8 D_801C790C_1C850C[];

s32 func_802235B4_5DEA84(void *arg0) {
    u8 temp_v0 = *(u8 *)((u8 *)arg0 + 0x99);
    u8 *v1 = *(u8 **)((u8 *)arg0 + 0x18);
    f32 temp_f0 = *(f32 *)(v1 + 0xC);

    if (func_8022350C_5DE9DC(arg0, (f32)(temp_v0 + 0xF), temp_f0 - 5.0f, (f32)(u32)temp_v0 + temp_f0) != 0) {
        if (*(u16 *)D_801C790C_1C850C & 0x8000) {
            { *(volatile int *)0x80000000 = 1; } return 1;
        }
    }
    return 0;
}
