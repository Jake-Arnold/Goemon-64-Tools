#include "m2c_types.h"

void func_8003522C_35E2C(void *, void *);
f32 func_801D2F40_5FE320(void *, f32);
void func_801EEEC0_61A2A0(void *);
extern u8 *D_8020EED0_63A2B0;
extern u8 func_801E6150_611530[];

void func_801E60CC_6114AC(void *arg0, void *arg1) {
    u8 *ptr = D_8020EED0_63A2B0 + 0x140;
    if (ptr[0xE] == 3 && func_801D2F40_5FE320(arg1, -20.0f) == 0.0f) {
        M2C_FIELD(arg0, s32 *, 0xD4) = 0x28;
        M2C_FIELD(arg0, s32 *, 0xD8) = 1;
        func_8003522C_35E2C(arg0, func_801E6150_611530);
    }
    func_801EEEC0_61A2A0(arg0);

    *(volatile int *)0x80000000 = 1;
}
