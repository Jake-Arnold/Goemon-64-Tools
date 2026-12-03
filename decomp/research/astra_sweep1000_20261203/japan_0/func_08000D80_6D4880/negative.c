#include "m2c_types.h"
extern char func_80034E8C_35A8C;
#define CALL_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))&func_80034E8C_35A8C)
extern char func_8021B3BC_5D694C;
#define CALL_func_8021B3BC_5D694C ((M2C_UNK (*)(void*,s32,f32,s32))&func_8021B3BC_5D694C)
extern char func_8021FE0C_5DB39C;
#define CALL_func_8021FE0C_5DB39C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))&func_8021FE0C_5DB39C)
extern M2C_UNK func_08001204_6D4D04;

void func_08000D80_6D4880(void *arg0, void *arg1) {
    u16 temp_v0;

    temp_v0 = M2C_FIELD(arg1, u16 *, 0x14);
    if (temp_v0 != 0) {
        M2C_FIELD(arg1, u16 *, 0x14) = (u16) ((temp_v0 - 0x40) & 0x3FF);
    }
    if (!(M2C_FIELD(arg0, s32 *, 0x68) & 0x20)) {
        CALL_func_8021B3BC_5D694C(arg0,2,.25f,1);
        M2C_FIELD(arg0, s32 *, 0x68) = (s32) (M2C_FIELD(arg0, s32 *, 0x68) & ~1);
        M2C_FIELD(arg0, s8 *, 0x75) = 0x19;
        M2C_FIELD(arg0, s16 *, 0x96) = 0xE1;
        M2C_FIELD(arg1, u16 *, 0x14) = 0U;
        if (M2C_FIELD(arg0, s32 *, 0xE8) & 0x20) {
            CALL_func_8021FE0C_5DB39C(arg0, 0, 1);
            return;
        }
        CALL_func_80034E8C_35A8C(&func_08001204_6D4D04);
    }

    *(volatile s32 *)0x80000000 = 1;
}
