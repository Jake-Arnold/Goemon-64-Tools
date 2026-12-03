#include "m2c_types.h"
void func_8000E3F0_EFF0(f32,u16,u8 *,u8 *);
void func_80034E8C_35A8C(u8 *);
void func_801FC734_6271B4(void);

extern u8 func_801F8FA8_623A28[];
void func_801F8F24_6239A4(u8 *arg0, u8 *arg1) {


    func_801FC734_6271B4();
    M2C_FIELD(arg0, s32 *, 0x98) -= 3;
    if (M2C_FIELD(arg0, s32 *, 0x98) < 0xB5) {
        func_80034E8C_35A8C(func_801F8FA8_623A28);
    }
    M2C_FIELD(arg1, f32 *, 0xC) = (f32) (M2C_FIELD(arg1, f32 *, 0xC) - 1.0f);
    func_8000E3F0_EFF0((f32) M2C_FIELD(arg0, s32 *, 0x98), M2C_FIELD(arg0, u16 *, 0x92), arg1 + 8, arg1 + 0x10);
}
