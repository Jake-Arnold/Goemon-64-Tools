#include "m2c_types.h"
extern u32 D_80203F34_5BFE44[];
s32 func_801DB180_597090(u8 *obj,s32 mode){ u8 *info=(u8*)(D_80203F34_5BFE44[M2C_FIELD(obj,u8*,0x64)] + (M2C_FIELD(obj,u8*,0xCC)*28)); if(mode==0)return 0; if(mode==1)return info[20];return info[21];}
