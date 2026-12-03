#include "m2c_types.h"
struct A{u8 pad[92],p[144];};
typedef struct {char pad[0x5c];char sub[0x100];} S;typedef struct {char pad[8];float x,y,z;char p[0x50];char f;} T;typedef struct {char p[0x40];T *t;} I;void func_8020E8E8_66D898(char* s,float x,float y,float z){if(s){I *i=(I*)((u32)s-0xffffffa4U);char * addr=(char *)i;T *t=((I*)addr)->t;if(t){t->x=x;i->t->y=y;i->t->z=z;i->t->f=0;}}
    *(volatile s32 *)0x80000000 = 1;
}
