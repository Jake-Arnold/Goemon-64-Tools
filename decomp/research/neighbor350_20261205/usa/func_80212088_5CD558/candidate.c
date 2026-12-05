#include "m2c_types.h"
void func_8003521C_35E1C(void *);
u32 func_8021A26C_5D573C(void *, s32, s32, s32, s32);
extern char func_80212174_5CD644[];
void func_80212088_5CD558(void *arg0, void *arg1) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x64);
    if (temp_v0 & 0x800) {
        M2C_FIELD(arg1, s32 *, 0x30) = (s32) (func_8021A26C_5D573C(arg0, 0xB4, 0, 0, 0) | 0x40000000 | 0x20000000);
    } else if (temp_v0 & 0x2000) {
        M2C_FIELD(arg1, s32 *, 0x30) = (s32) (func_8021A26C_5D573C(arg0, 0xB4, 0, 0, 0) | 0x40000000 | 0x20000000);
    } else {
        M2C_FIELD(arg1, s32 *, 0x30) = (s32) (func_8021A26C_5D573C(arg0, 0xB4, 0xFA, 0xFA, 0xFA) | 0x20000000);
    }
    M2C_FIELD(arg0, s32 *, 0x60) = 0x200;
    M2C_FIELD(arg0, s32 *, 0x64) = (s32) (M2C_FIELD(arg0, s32 *, 0x64) | 2);
    func_8003521C_35E1C(func_80212174_5CD644);
}
