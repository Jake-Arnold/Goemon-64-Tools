#include "m2c_types.h"
extern u8 func_08003000_6EB750[];
#define call_func_08003000_6EB750 ((s32 (*)(void *, s32))func_08003000_6EB750)
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((void (*)(void *))func_80034E8C_35A8C)
extern u8 func_8021DB00_5D9090[];
#define call_func_8021DB00_5D9090 ((s32 (*)(void *, s32, s32, s32, s32))func_8021DB00_5D9090)
extern M2C_UNK func_080005CC_6E8D1C;

void func_08000524_6E8C74(void *arg0, void *arg1) {
    u16 temp_t8;

    M2C_FIELD(arg1, u16 *, 0x14) = (M2C_FIELD(arg1, u16 *, 0x14) - 0xC) & 0x3FF;
    if ((s32) M2C_FIELD(arg1, u16 *, 0x14) < 0) {
        M2C_FIELD(arg1, u16 *, 0x14) = 0U;
    }
    call_func_08003000_6EB750(arg0, 0);
    call_func_8021DB00_5D9090(arg0, 0xA, 0xA, 0xA, 0);
    if (!(M2C_FIELD(arg0, s32 *, 0x68) & 0x20)) {
        M2C_FIELD(arg1, u16 *, 0x14) = 0U;
        M2C_FIELD(arg0, s16 *, 0x8A) = 0x1E;
        call_func_80034E8C_35A8C(&func_080005CC_6E8D1C);
    }
}
