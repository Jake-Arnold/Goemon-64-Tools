#include "m2c_types.h"
typedef struct {u8 pad[20];s16 x,y,z;} S;void func_800114C0_120C0(u8*p,u16 x,u16 y,u16 z){ S *sub;u8 * raw;sub=(S*)((u32)p+0x5cU);if(p){sub->x=x;sub->y=y;sub->z=z;}
    *(volatile s32 *)0x80000000 = 1;
}
