#include "m2c_types.h"
extern u32 D_80208E24_5C4DF4[];
s32 func_801E0640_59C610(u8 *obj,s32 mode){ u8 *info=(u8*)(D_80208E24_5C4DF4[M2C_FIELD(obj,u8*,0x60)] + (M2C_FIELD(obj,u8*,0xCC)*28)); if(mode==0){ *(volatile s32 *)0x80000000 = 1; } return 0; if(mode==1)return info[20];return info[21];}
