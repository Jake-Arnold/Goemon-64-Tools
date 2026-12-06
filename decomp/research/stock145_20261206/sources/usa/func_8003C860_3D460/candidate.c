typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed short s16; typedef signed int s32;
typedef struct {u8 p0[6],flags,p1[33];int current;u8 p2[81],enabled,p3[2];int goal;u8 p4[6];s16 speed;} Slide;
extern Slide *D_801C1728_1C2328;
void func_8003C860_3D460(void) {
int diff,step;
D_801C1728_1C2328->flags |= 2;
diff=D_801C1728_1C2328->goal - D_801C1728_1C2328->current;
step=diff;
if(step<0)step=-step;
step=(D_801C1728_1C2328->speed * step)>>8;
if(step==0) step=1;
if (diff<0) {
D_801C1728_1C2328->current -= step;
if(D_801C1728_1C2328->current < D_801C1728_1C2328->goal) D_801C1728_1C2328->current=D_801C1728_1C2328->goal;
} else {
D_801C1728_1C2328->current += step;
if(D_801C1728_1C2328->goal < D_801C1728_1C2328->current) D_801C1728_1C2328->current=D_801C1728_1C2328->goal;
}
if (D_801C1728_1C2328->current == D_801C1728_1C2328->goal) D_801C1728_1C2328->enabled=0;
}