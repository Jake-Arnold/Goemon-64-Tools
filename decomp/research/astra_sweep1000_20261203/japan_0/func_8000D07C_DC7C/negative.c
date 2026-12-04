#include "m2c_types.h"
typedef struct {int h;
short a,b,c,d,e,f,g,h1;
float x,y,z,w,q;
short j,k;
 int _;
 unsigned long long bits;
char tail[128];
} Slot;
 typedef struct{char pad[0x198];
Slot slots[60];
} Row;
extern Row *D_8016D430_16E030[];

void func_8000D07C_DC7C(int a,int b1){Row *v=D_8016D430_16E030[a];
if(v){Slot *p=(Slot*)((u32)v+b1*184+408);
p->a=0;
p->h=0;
p->bits=0;
p->b=0;
p->c=0;
p->d=0;
p->e=0;
p->f=0;
p->g=0;
p->h1=0;
p->j=0;
p->k=0;
p->x=0;
p->y=0;
p->z=0;
p->w=0;
p->q=0;
}
    *(volatile s32 *)0x80000000 = 1;
}
