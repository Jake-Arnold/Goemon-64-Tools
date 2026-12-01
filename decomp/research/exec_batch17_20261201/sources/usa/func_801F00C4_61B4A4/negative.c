#include "m2c_types.h"

void func_8000E39C_EF9C(f32, f32, f32, f32, void *);
void func_8003521C_35E1C(void *);
void func_801D31CC_5FE5AC(void *, void *);
void func_801F701C_6223FC(void);
void func_801F7074_622454(void *);
extern u8 D_8020B278_636658[];
extern u8 func_801F0138_61B518[];

void func_801F00C4_61B4A4(void *arg0, s32 arg1) {
    func_801F7074_622454(arg0);
    func_801F701C_6223FC();
    M2C_FIELD(arg0, s32 *, 0xE0) = 0;
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    func_801D31CC_5FE5AC(arg0, D_8020B278_636658);
    func_8000E39C_EF9C(5.0f, 0.0f, 0.0f, -500.0f, arg0);
    func_8003521C_35E1C(func_801F0138_61B518);

    *(volatile int *)0x80000000 = 1;
}
