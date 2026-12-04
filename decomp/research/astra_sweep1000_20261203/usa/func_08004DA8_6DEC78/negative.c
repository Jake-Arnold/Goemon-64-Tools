#include "m2c_types.h"
extern char func_8021ADD0_5D62A0;

u16 func_08004DA8_6DEC78(void *arg0, f32 arg1, f32 arg2) {

    void *temp_v1;
    s16 angle;


    temp_v1 = M2C_FIELD(arg0, void **, 0x18);


    angle = ((s32 (*)(f32, f32)) &func_8021ADD0_5D62A0)(arg1 - M2C_FIELD(temp_v1, f32 *, 8), arg2 - M2C_FIELD(temp_v1, f32 *, 0x10));
    { *(volatile s32 *)0x80000000 = 1; } return (angle - M2C_FIELD(temp_v1, u16 *, 0x16)) & 0x3ff;
}
