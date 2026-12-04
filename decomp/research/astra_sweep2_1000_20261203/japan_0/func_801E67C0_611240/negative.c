#include "m2c_types.h"
extern u8 func_801E6874_6112F4[],D_800B7B0,D_80210250_63ACD0[];
extern void * func_800354C4_360C4(void *,u32,void *,f32,f32,f32,s32,s32,s32,f32,f32,f32,s32,s32);

s32 func_801E67C0_611240(s32 unused, f32 x, f32 y, f32 z){
u8 *child;
u8 *o=func_800354C4_360C4(func_801E6874_6112F4,((s32)&D_800B7B0 + 0x40000000),D_80210250_63ACD0,x,y,z,0,0,0,0.0f,1.0f,0.0f,0x4A8,0);
if(o){
child=M2C_FIELD(o,u8 **,0x18);
M2C_FIELD(o,f32 *,0x90)=254.0f;
 M2C_FIELD(child,u8 *,5)=6;
return 1;

}
return 0;

}
