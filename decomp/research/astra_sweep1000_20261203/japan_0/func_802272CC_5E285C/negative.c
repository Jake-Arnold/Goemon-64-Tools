#include "m2c_types.h"
extern void func_8001CF24_1DB24(float*); extern void func_8001D148_1DD48(float*,float*,float*);
void func_802272CC_5E285C(void*o,float x,float y,float z,float*X,float*Y,float*Z){float a[3];float b[3];float c[3];float *p=(float*)(M2C_FIELD(o,u32*,0x2c)&0x8ffffffe);a[0]=p[0]-p[3];a[1]=p[1]-p[4];a[2]=p[2]-p[5];c[0]=x;c[1]=y;c[2]=z;func_8001CF24_1DB24(a);func_8001D148_1DD48(c,b,a);*X=p[0]+b[0];*Y=p[1]+b[1];*Z=p[2]+b[2];
    *(volatile s32 *)0x80000000 = 1;
}
