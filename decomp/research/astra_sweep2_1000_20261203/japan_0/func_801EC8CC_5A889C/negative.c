#include "m2c_types.h"
union T {unsigned w[2];unsigned short x[4];}; extern union T D_80209640_5C5610; void func_801EC8CC_5A889C(void *p){union T v;v=D_80209640_5C5610;M2C_FIELD(M2C_FIELD(p,void**,0x5C),u16*,0x88)=v.x[M2C_FIELD(p,u8*,0x60)];}
