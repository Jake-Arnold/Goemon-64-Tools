#include "m2c_types.h"
M2C_UNK func_80037890_38490(s32, M2C_UNK, M2C_UNK); /* extern */
s32 osMotorInit(M2C_UNK *, void *, s32);            /* extern */
extern u8 D_8016C960_16D560;
extern u8 D_8016C9E0_16D5E0;
extern u8 D_801732D0_173ED0;

s32 func_800377E8_383E8(s32 arg0) {


    u8 *temp_v1;

    temp_v1 = (arg0 << 5) + (u8*)&D_801732D0_173ED0;
    M2C_FIELD(temp_v1, s32 *, 0x10) = osMotorInit(&D_8016C960_16D560, (arg0 * 0x68) + (u8*)&D_8016C9E0_16D5E0, arg0);

    if (M2C_FIELD(temp_v1, s32 *, 0x10) != 0) {
        M2C_FIELD(temp_v1, s32 *, 0) = 0;
    } else {

        func_80037890_38490(arg0, 2, 0);
        M2C_FIELD(temp_v1, s32 *, 0) = 1;
    }
    return M2C_FIELD(temp_v1, s32 *, 0x10);
}
