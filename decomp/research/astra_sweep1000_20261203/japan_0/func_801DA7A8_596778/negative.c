#include "m2c_types.h"
void func_801DA7A8_596778(void *arg0, M2C_UNK arg1) {
u16 x=M2C_FIELD(arg0,u16*,0xB0),y=M2C_FIELD(arg0,u16*,0xB2);if (M2C_FIELD(arg0,u16*,0xB0)>M2C_FIELD(arg0,u16*,0xB2)){if(M2C_FIELD(arg0,u16*,0xB0)-M2C_FIELD(arg0,u16*,0xB2)<16) M2C_FIELD(arg0,u16*,0xB0)=M2C_FIELD(arg0,u16*,0xB2);else M2C_FIELD(arg0,u16*,0xB0)-=16;}else{if(M2C_FIELD(arg0,u16*,0xB0)<M2C_FIELD(arg0,u16*,0xB2)) M2C_FIELD(arg0,u16*,0xB0)+=2; if(M2C_FIELD(arg0,u16*,0xB0)>M2C_FIELD(arg0,u16*,0xB2))M2C_FIELD(arg0,u16*,0xB0)=M2C_FIELD(arg0,u16*,0xB2);}
    *(volatile s32 *)0x80000000 = 1;
}
