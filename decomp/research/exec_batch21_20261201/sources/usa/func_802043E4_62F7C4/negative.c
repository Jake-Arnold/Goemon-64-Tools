#include "m2c_types.h"

extern void func_8000F3D8_FFD8(s32, void *, void *, s32);
extern void func_801E1958_60CD38(void *, s32, s32, f32, f32, f32, f32, f32);
extern s32 func_8020451C_62F8FC(void *);
extern void func_8020460C_62F9EC(void *);
extern void func_80204618_62F9F8(void *);
extern u8 D_8020AE68_636248[];
extern u8 D_8020AEC8_6362A8[];
extern u8 D_8020EED0_63A2B0[];
extern u8 D_8020EF40_63A320[];

s32 func_802043E4_62F7C4(void *arg0) {
    void *temp_s1;

    temp_s1 = M2C_FIELD(arg0, void **, 0x18);
    if (M2C_FIELD(arg0, s32 *, 0xB0) != 0) {
        M2C_FIELD(arg0, s32 *, 0xB0)--;
        if (M2C_FIELD(arg0, s32 *, 0xB0) & 2) {
            M2C_FIELD(temp_s1, void **, 0x30) = D_8020AE68_636248;
        } else {
            M2C_FIELD(temp_s1, void **, 0x30) = D_8020AEC8_6362A8;
        }
        if (M2C_FIELD(arg0, s32 *, 0xB0) >= 0x27) {
            func_80204618_62F9F8(arg0);
        } else {
            func_8020460C_62F9EC(arg0);
        }
    } else {
        func_8020460C_62F9EC(arg0);
        M2C_FIELD(arg0, s32 *, 0xB0) = 0;
        M2C_FIELD(temp_s1, void **, 0x30) = D_8020AE68_636248;
    }
    if (func_8020451C_62F8FC(arg0) == 0x5A) {
        M2C_FIELD(*(void **)D_8020EF40_63A320, s8 *, 4) = 1;
    }
    if (M2C_FIELD(arg0, s32 *, 0xAC) == 0) {
        func_801E1958_60CD38(arg0, 0x40000000, M2C_FIELD(temp_s1, s32 *, 8), M2C_FIELD(temp_s1, f32 *, 0xC) + 20.0f, M2C_FIELD(temp_s1, f32 *, 0x10), 0.0f, 0.0f, 0.0f);
        func_8000F3D8_FFD8(0x106, *(u8 **)D_8020EED0_63A2B0 + 0xA0, temp_s1, 0x44BB8000);
        { *(volatile int *)0x80000000 = 1; } return 1;
    }
    return 0;
}
