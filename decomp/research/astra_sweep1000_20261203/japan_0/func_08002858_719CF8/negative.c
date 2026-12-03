#include "m2c_types.h"
extern char func_8001CF24_1DB24;
#define CALL_func_8001CF24_1DB24 ((M2C_UNK (*)(f32 *))&func_8001CF24_1DB24)
extern void *D_80201538_5BD508;

void func_08002858_719CF8(void *arg0, f32 arg1) {


    s32 temp_t7;
    f32 delta[3];

    temp_t7 = M2C_FIELD(D_80201538_5BD508, s32 *, 0x2C) & 0x8FFFFFFE;
    delta[0] = M2C_FIELD(temp_t7, f32 *, 0xC) - M2C_FIELD(temp_t7, f32 *, 0);
    delta[1] = M2C_FIELD(temp_t7, f32 *, 0x10) - M2C_FIELD(temp_t7, f32 *, 4);

    delta[2] = M2C_FIELD(temp_t7, f32 *, 0x14) - M2C_FIELD(temp_t7, f32 *, 8);
    CALL_func_8001CF24_1DB24(delta);
    M2C_FIELD(arg0, f32 *, 0) = (f32) (M2C_FIELD(temp_t7, f32 *, 0) + delta[0]*arg1);
    M2C_FIELD(arg0, f32 *, 4) = (f32) (M2C_FIELD(temp_t7, f32 *, 4) + delta[1]*arg1);
    M2C_FIELD(arg0, f32 *, 8) = (f32) (M2C_FIELD(temp_t7, f32 *, 8) + delta[2]*arg1);

    *(volatile s32 *)0x80000000 = 1;
}
