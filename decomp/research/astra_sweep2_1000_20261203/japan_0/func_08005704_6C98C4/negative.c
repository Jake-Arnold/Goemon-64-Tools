#include "m2c_types.h"
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern u8 func_80038808_39408[];
#define call_func_80038808_39408 ((M2C_UNK (*)(M2C_UNK))func_80038808_39408)
extern u8 func_8021C0D0_5D7660[];
#define call_func_8021C0D0_5D7660 ((void * (*)(void *, M2C_UNK, M2C_UNK))func_8021C0D0_5D7660)
extern u8 func_8021F254_5DA7E4[];
#define call_func_8021F254_5DA7E4 ((void (*)(void *, s32))func_8021F254_5DA7E4)
extern M2C_UNK func_080057D8_6C9998;

void func_08005704_6C98C4(void *arg0, M2C_UNK arg1) {
    s32 temp_v0_2;
    void *temp_v0;
    void *temp_v1;

    if ((M2C_FIELD(arg0, u16 *, 0x8A) == 0x1E) && (M2C_FIELD(arg0, s32 *, 0xD0) == 1)) {
        call_func_8021F254_5DA7E4(arg0, 0x3F800000);
        temp_v0 = call_func_8021C0D0_5D7660(arg0, 0xFC, 6);
        if (temp_v0 != NULL) {
            temp_v1 = M2C_FIELD(temp_v0, void **, 0x18);
            M2C_FIELD(temp_v0, s32 *, 0xD0) = 0x39;
            M2C_FIELD(temp_v0, s32 *, 0xD4) = 1;
            M2C_FIELD(temp_v1, f32 *, 8) = 0.0f;
            M2C_FIELD(temp_v1, f32 *, 0xC) = 0.0f;
            M2C_FIELD(temp_v1, f32 *, 0x10) = 0.0f;
        }
    }
    temp_v0_2 = M2C_FIELD(arg0, u16 *, 0x8A);
    M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0_2 - 1);
    if (temp_v0_2 == 0) {
        call_func_80038808_39408(0x124);
        M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) | 1);
        call_func_80034E8C_35A8C(&func_080057D8_6C9998);
    }

    *(volatile s32 *)0x80000000 = 1;
}
