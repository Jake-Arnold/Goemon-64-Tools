#include "m2c_types.h"
void func_80034E8C_35A8C(void *);
void func_801D8738_6031B8(void *,f32);
void func_801D9238_603CB8(void *,f32,s32);
s32 func_801D9620_6040A0(void *,u16,s32);
s32 func_801DC234_606CB4(void *,f32);
s32 func_801DC270_606CF0(void *,f32);
s32 func_801DC2AC_606D2C(void *,f32);
void func_80201B2C_62C5AC(void *);
void func_80203680_62E100(void *);
extern char func_80203150_62DBD0[];
extern void *func_80214670_5CFC00;

void func_802034B4_62DF34(void *arg0, void *arg1) {
    u8 sp27;
    s32 temp_t9;

    func_801D8738_6031B8(arg1, 80.0f);
    func_801D9238_603CB8(arg0, 80.0f, 4);
    func_801D9620_6040A0(arg0, 0U, 6);
    func_80203680_62E100(arg0);
    sp27 = func_801DC234_606CB4(arg0, 0.3f);
    sp27 += func_801DC270_606CF0(arg0, 0.3f);
    sp27 += func_801DC2AC_606D2C(arg0, 0.3f);
    if (sp27==3) {
        if (--M2C_FIELD(arg0, s32 *, 0x98) == 0) {
            func_80201B2C_62C5AC(arg0);
            return;
        }
        M2C_FIELD(arg0, f32 *, 0x70) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x74) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x78) = -14.0f;
        func_801D8738_6031B8(arg1, 80.0f);
        M2C_FIELD(func_80214670_5CFC00, s8 *, 0x815) = 0;
        func_80034E8C_35A8C(func_80203150_62DBD0);
    }

    *(volatile s32 *)0x80000000 = 1;
}
