#include "m2c_types.h"
typedef struct {s8 pad[28];s32 v,d,e,x,step;}S;extern u8 *D_80168E84_169A84;
void func_801D0698_663548(s8*p,s32 a){S *s=(S *)(p+0x5c);if(a!=0){if(a<0){s->e=-1-((s->v-1)&31);s->d=-8;}else if(a>0){s->e=32-(s->v&31);s->d=8;}}
    *(volatile s32 *)0x80000000 = 1;
}
