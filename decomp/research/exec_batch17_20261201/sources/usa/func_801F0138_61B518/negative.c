#include "m2c_types.h"

void func_8000EB50_F750(f32, f32, f32, void *);
void func_8003521C_35E1C(void *);
void func_801D3018_5FE3F8(void *, f32);
void func_801D31CC_5FE5AC(s32, void *);
void func_801D3F00_5FF2E0(s32, s32, s32);
void func_801D46B8_5FFA98(f32, f32, f32, s32, s32);
void func_801D619C_60157C(s32);
void func_801F76D0_622AB0(s32);
extern u8 D_8020B270_636650[];
extern f32 D_8020E534_639914;
extern f32 D_8020E538_639918;
extern u8 func_801F02A0_61B680[];

void func_801F0138_61B518(s32 arg0, void *arg1) {
    u8 var_s0 = 0;

    func_801D3018_5FE3F8(arg1, 40.0f);
    func_801F76D0_622AB0(arg0);
    func_801D46B8_5FFA98(0.0f, 0.0f, -500.0f, arg0, 0x10);
    func_801D619C_60157C(arg0);
    func_8000EB50_F750(0.0f, 0.0f, -500.0f, arg1);
    func_801D3F00_5FF2E0(arg0, 0, 8);
    if ((M2C_FIELD(arg1, f32 *, 8) >= -5.0f) && (M2C_FIELD(arg1, f32 *, 8) <= 5.0f)) {
        var_s0++;
    }
    if ((M2C_FIELD(arg1, f32 *, 0xC) >= -5.0f) && (M2C_FIELD(arg1, f32 *, 0xC) <= 5.0f)) {
        var_s0++;
    }
    if ((M2C_FIELD(arg1, f32 *, 0x10) >= D_8020E534_639914) && (M2C_FIELD(arg1, f32 *, 0x10) <= D_8020E538_639918)) {
        var_s0++;
    }
    if (var_s0 == 3) {
        func_801D31CC_5FE5AC(arg0, D_8020B270_636650);
        func_8003521C_35E1C(func_801F02A0_61B680);
    }

    *(volatile int *)0x80000000 = 1;
}
