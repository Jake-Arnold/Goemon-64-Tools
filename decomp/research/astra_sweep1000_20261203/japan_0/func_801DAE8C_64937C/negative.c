#include "m2c_types.h"
void func_801DAE8C_64937C(void *arg0, M2C_UNK arg1) {
    s32 temp_f10;
    s32 temp_v0;
    s32 temp_v0_2;

 s32 tmp;
tmp=M2C_FIELD(arg0, s32 *, 0xA4);
M2C_FIELD(arg0, f32 *, 0x64) += tmp/1000.f;
M2C_FIELD(arg0, s32 *, 0xA4) = tmp - 800.0;
tmp=M2C_FIELD(arg0, s32 *, 0xA0);
M2C_FIELD(arg0, f32 *, 0x60) += tmp/1000.f;
tmp = tmp+800.0;
if (tmp==0) M2C_FIELD(arg0, s8 *, 0x9C)=2;
M2C_FIELD(arg0, s32 *, 0xA0) = tmp;

    *(volatile s32 *)0x80000000 = 1;
}
