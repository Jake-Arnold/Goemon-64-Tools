#include "m2c_types.h"
typedef struct {
u8 pad[0xBC];
u16 x,dx,y;
 s16 dy;

}
 Obj;

void func_801DC010_64A500(Obj *a,s32 unused){
s32 tmp;
 s16 delta;
tmp=a->dx+a->x;
 a->x=tmp&1023;
delta=a->dy;
tmp=a->y+delta;
a->y=tmp=tmp&1023;
tmp=((tmp+511)&1023)-448;
 if(tmp==0 || (u32)tmp>=128)a->dy=-delta;

}
