#include "m2c_types.h"
extern u16 D_801FC660_5B8570[];
extern u16 D_801FC668_5B8578[];

void func_801CC454_588364(void *arg0) {
    s16 temp_v1;
    s32 temp_t7;

    temp_t7 = M2C_FIELD(arg0, u8 *, 0x60) * 2;
    M2C_FIELD(arg0, s8 *, 0x30) = 3;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, u16 *, 0x3C) = (u16) D_801FC660_5B8570[M2C_FIELD(arg0, u8 *, 0x60)];
    M2C_FIELD(arg0, u16 *, 0x3E) = (u16) D_801FC668_5B8578[M2C_FIELD(arg0, u8 *, 0x60)];
    M2C_FIELD(arg0, s16 *, 0x52) = 0;
    temp_v1 = M2C_FIELD(arg0, s16 *, 0x52);
    M2C_FIELD(arg0, s16 *, 0x40) = 0;
    M2C_FIELD(arg0, s16 *, 0x42) = 0;
    M2C_FIELD(arg0, s8 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s8 *, 0x4C) = 0x14;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s16 *, 0x50) = temp_v1;
    M2C_FIELD(arg0, s16 *, 0x4E) = temp_v1;
}
