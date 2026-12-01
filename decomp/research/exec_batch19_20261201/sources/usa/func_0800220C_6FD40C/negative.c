#include "m2c_types.h"

extern u8 func_8003521C_35E1C[];
extern u8 func_8021B988_5D6E58[];
extern u8 func_08002298_6FD498[];

void func_0800220C_6FD40C(void *arg0, void *arg1) {
    void *v1;

    v1 = M2C_FIELD(arg0, void **, 0xE0);
    if (((s32 (*)(void *, f32, f32, f32, f32))func_8021B988_5D6E58)(
            arg0,
            M2C_FIELD(v1, f32 *, 0x10),
            M2C_FIELD(v1, f32 *, 0x14),
            M2C_FIELD(v1, f32 *, 0x18),
            M2C_FIELD(v1, f32 *, 0x24)) == 0) {
        M2C_FIELD(arg1, f32 *, 8) = M2C_FIELD(v1, f32 *, 0x10);
        M2C_FIELD(arg1, f32 *, 0xC) = M2C_FIELD(v1, f32 *, 0x14);
        M2C_FIELD(arg1, f32 *, 0x10) = M2C_FIELD(v1, f32 *, 0x18);
        M2C_FIELD(arg0, s16 *, 0x8A) = 0xA;
        ((void (*)(void *, void *))func_8003521C_35E1C)(func_08002298_6FD498, arg1);
    }

    *(volatile int *)0x80000000 = 1;
}
