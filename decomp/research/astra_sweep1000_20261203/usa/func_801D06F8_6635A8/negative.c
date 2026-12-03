#include "m2c_types.h"
typedef struct {s8 pad[28];
s32 v,d,e,x,step;
}S;
extern u8 *D_80168E84_169A84;

void func_801D06F8_6635A8(s8*p,s32 a){S *s=(S *)(p+0x5c);
s->x=a;
if(!a){if(s->v & 0x1f){s->v+=s->step;
}}else{s->v+=a;
if(a<0)s->step=-1;
else s->step=1;
}
    *(volatile s32 *)0x80000000 = 1;
}
