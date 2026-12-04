#include "m2c_types.h"
extern s32 func_801DAD68_596C78(u8 *,s32,f32);
s32 func_801DAC7C_596B8C(u8 *p,s32 event,f32 rate,s32 flags) {
 s32 result=func_801DAD68_596C78(p,event&0xFF,rate)&0xFF;
 if(flags&0x81) p[0xDB]=1;
 else p[0xDB]=0;
 return result;
}
