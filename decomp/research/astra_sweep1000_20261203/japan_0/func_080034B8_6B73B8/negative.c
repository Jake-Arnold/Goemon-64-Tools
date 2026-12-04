#include "m2c_types.h"
extern u8 func_80034E8C_35A8C[];
#define CALL_func_80034E8C_35A8C ((M2C_UNK (*)())func_80034E8C_35A8C)
extern u8 func_8021BB68_5D70F8[];
#define CALL_func_8021BB68_5D70F8 ((M2C_UNK (*)(void *, s32))func_8021BB68_5D70F8)
extern u8 func_8021F080_5DA610[];
#define CALL_func_8021F080_5DA610 ((M2C_UNK (*)())func_8021F080_5DA610)
extern u8 func_8022982C_5E4DBC[];
#define CALL_func_8022982C_5E4DBC ((M2C_UNK (*)())func_8022982C_5E4DBC)
extern M2C_UNK func_0800355C_6B745C;

void func_080034B8_6B73B8(void *arg0, M2C_UNK arg1) {
    int temp_v0;

    temp_v0 = M2C_FIELD(arg0, u16 *, 0x8A);
    M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0 - 1);
    if (temp_v0 == 0) {

        M2C_FIELD(arg0, s16 *, 0x5E) = 0x7E;
        M2C_FIELD(arg0, s32 *, 0x60) = 0x222;
        M2C_FIELD(arg0, u8 *, 0xD0) = 0xF8;
        M2C_FIELD(arg0, f32 *, 0xD4) = 1.0f;
        CALL_func_8021BB68_5D70F8(arg0,6);
        CALL_func_8021F080_5DA610(arg0);
        CALL_func_8022982C_5E4DBC(arg0, 2, 0x3F800000, 1);
        CALL_func_80034E8C_35A8C(&func_0800355C_6B745C);
    }

    *(volatile s32 *)0x80000000 = 1;
}
