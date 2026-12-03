#include "m2c_types.h"
void *func_80034A78_35678(void *,M2C_UNK *, M2C_UNK);      /* extern */
M2C_UNK func_80038808_39408(s32);                   /* extern */
extern M2C_UNK func_8000F6E4_102E4;

void *func_8000F9A0_105A0(void *parent, u16 arg1, s32 arg2, s32 arg3, f32 arg4) {
    void *temp_v0;

    temp_v0 = func_80034A78_35678(parent,&func_8000F6E4_102E4, 0);
    if (temp_v0 == NULL) {
        { *(volatile s32 *)0x80000000 = 1; } return NULL;
    }
    M2C_FIELD(temp_v0, u16 *, 0x5C) = arg1;
    M2C_FIELD(temp_v0, s32 *, 0x60) = arg2;
    M2C_FIELD(temp_v0, s32 *, 0x64) = arg3;
    M2C_FIELD(temp_v0, f32 *, 0x68) = arg4;
    func_80038808_39408(M2C_FIELD(temp_v0, u16 *, 0x5C));
    return temp_v0;
}
