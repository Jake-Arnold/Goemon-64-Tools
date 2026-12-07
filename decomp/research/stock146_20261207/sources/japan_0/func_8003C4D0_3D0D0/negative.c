typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed short s16; typedef signed int s32;
typedef struct {u8 p0[6],flags,p1[33];int current;u8 p2[81],enabled,p3[2];int goal;u8 p4[6];s16 speed;} Slide;
extern Slide *D_80178E00_179A00;
void func_8003C4D0_3D0D0(void) {
int diff,step;
D_80178E00_179A00->flags |= 2;
diff=D_80178E00_179A00->goal - D_80178E00_179A00->current;
step=diff;
if(step<0)step=-step;
step=(D_80178E00_179A00->speed * step)>>8;
if(step==0) step=2;
if (diff<0) {
D_80178E00_179A00->current -= step;
if(D_80178E00_179A00->current < D_80178E00_179A00->goal) D_80178E00_179A00->current=D_80178E00_179A00->goal;
} else {
D_80178E00_179A00->current += step;
if(D_80178E00_179A00->goal < D_80178E00_179A00->current) D_80178E00_179A00->current=D_80178E00_179A00->goal;
}
if (D_80178E00_179A00->current == D_80178E00_179A00->goal) D_80178E00_179A00->enabled=0;
}