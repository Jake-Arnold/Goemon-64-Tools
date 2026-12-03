#include "m2c_types.h"
extern char func_8021EFDC_5DA56C;
extern void *D_80201514_5BD4E4;

void func_08004C18_6F2478(void *arg0, void *arg1) {
if(M2C_FIELD(arg0, u8 *, 0xDC)==0 && M2C_FIELD(D_80201514_5BD4E4,u8*,0x4C)==0x1e){M2C_FIELD(arg0,s32*,0x60) |= 0x80000000;
M2C_FIELD(arg0, u8 *, 0xDC)=1;
} if(M2C_FIELD(arg0, u8 *, 0xDC)==1 && M2C_FIELD(arg0, u8 *, 0xDD)<128){if(M2C_FIELD(arg0, u8 *, 0xDD)+8 < 128){M2C_FIELD(arg0, u8 *, 0xDD)+=8;
((u32 (*)(void *,s32,s32,s32,s32))&func_8021EFDC_5DA56C)(arg0,M2C_FIELD(arg0, u8 *, 0xDD),0,0,0);
return;
 } M2C_FIELD(arg0, u8 *, 0xDD)=0xA0;
((u32 (*)(void *,s32,s32,s32,s32))&func_8021EFDC_5DA56C)(arg0,M2C_FIELD(arg0, u8 *, 0xDD),0,0,0);
}
    *(volatile s32 *)0x80000000 = 1;
}
