#include "m2c_types.h"
extern s32 func_801E0228_59C1F8(u8 *,s32,f32);
s32 func_801E013C_59C10C(u8 *p,s32 event,f32 rate,s32 flags) {
 s32 result=func_801E0228_59C1F8(p,event&0xFF,rate)&0xFF;
 if(flags&0x81) p[0xDB]=1;
 else p[0xDB]=0;
 return result;
}
