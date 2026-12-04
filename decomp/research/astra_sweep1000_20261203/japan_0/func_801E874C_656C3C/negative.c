#include "m2c_types.h"
void func_801E874C_656C3C(void *obj,void *p){void *v=M2C_FIELD(obj,void**,0xEC);s16 a;f32 f;a=M2C_FIELD(v,s16*,0x35A); a+=M2C_FIELD(v,u16*,0x358);a+=0x800; a&=0xFFF; a-=0x800;f=(f64)a/(f64)4;M2C_FIELD(p,f32*,0x18)=64.-f;M2C_FIELD(p,f32*,0x14)+=0.5;
    *(volatile s32 *)0x80000000 = 1;
}
