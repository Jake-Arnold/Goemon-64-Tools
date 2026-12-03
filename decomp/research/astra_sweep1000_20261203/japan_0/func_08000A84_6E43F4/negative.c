#include "m2c_types.h"
typedef struct{u8 p[0x8a];u16 timer;} Actor;
extern u8 func_80013D54_14954[];
#define call_func_80013D54_14954 ((s32 (*)(M2C_UNK))func_80013D54_14954)
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern u8 func_80222B58_5DE0E8[];
#define call_func_80222B58_5DE0E8 ((void * (*)(void *, void *, s32,f32,f32,f32,s32))func_80222B58_5DE0E8)
extern M2C_UNK func_08000B20_6E4490;
extern M2C_UNK func_08000CD4_6E4644;

void func_08000A84_6E43F4(void *arg0, M2C_UNK arg1) {

void *temp_v0_2;int temp_v0;

if((temp_v0=((Actor*)arg0)->timer--)==0) {
        temp_v0_2 = call_func_80222B58_5DE0E8(arg0,&func_08000CD4_6E4644, 0xA, 0.0f, 0.0f, 20.0f, 0);
        if (temp_v0_2 != NULL) {
            M2C_FIELD(temp_v0_2, s16 *, 0x28) = 0x25;

            M2C_FIELD(temp_v0_2, s32 *, 0x2C) = call_func_80013D54_14954(0x25);
        }
        call_func_80034E8C_35A8C(&func_08000B20_6E4490);
    }

    *(volatile s32 *)0x80000000 = 1;
}
