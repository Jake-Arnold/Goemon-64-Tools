#include "m2c_types.h"

void func_80034E8C_35A8C(void *);
void func_8021BB68_5D70F8(void *, s32);
s32 func_8021EFDC_5DA56C(void *, s32, s32, s32, s32);
void func_8021F080_5DA610(void *);
void func_8022982C_5E4DBC(void *, s32, f32, s32);
extern u8 func_8021876C_5D3CFC[];

void func_802186C4_5D3C54(void *arg0, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0x30) = func_8021EFDC_5DA56C(arg0, 0xB4, 0xFF, 0xFF, 0xFF) | 0x40000000 | 0x20000000;
    M2C_FIELD(arg0, s16 *, 0x5E) = 1;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x22A;
    func_8021BB68_5D70F8(arg0, 6);
    func_8021F080_5DA610(arg0);
    func_8022982C_5E4DBC(arg0, 2, 0.5f, 1);
    M2C_FIELD(arg0, s32 *, 0x64) |= 2;
    func_80034E8C_35A8C(func_8021876C_5D3CFC);

    *(volatile int *)0x80000000 = 1;
}
