#include "m2c_types.h"
union T {unsigned w[2];unsigned short x[4];}; extern union T D_80204750_5C0660; void func_801E77A4_5A36B4(void *p){union T v;v=D_80204750_5C0660;M2C_FIELD(M2C_FIELD(p,void**,0x5C),u16*,0x86)=v.x[M2C_FIELD(p,u8*,0x60)];}
