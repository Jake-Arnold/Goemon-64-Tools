#include "m2c_types.h"
typedef struct{char p[20];
u16 x,y,z;
}S;
extern void func_8001136C_11F6C();
void func_801CBC88_65EB38(int a,S*q){q->x+=4;
q->x&=1023;
q->y+=2;
q->y&=1023;
q->z++;
q->z&=1023;
func_8001136C_11F6C(a,q);

    *(volatile s32 *)0x80000000 = 1;
}
