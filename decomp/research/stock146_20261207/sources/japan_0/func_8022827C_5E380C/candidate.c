typedef struct {char pad[8];float x,y,z;} Pose;typedef struct {char pad[0x18];Pose *p;char more[0x68];Pose *q;} Actor;extern float sqrtf(float);
#pragma intrinsic(sqrtf)
int func_8022827C_5E380C(Actor *a,float range,float low,float high){Pose *p=a->p,*q=a->q; float dx,dz;if(q->y<p->y+low)return 0;if(q->y>p->y+high)return 0;dx=p->x-q->x;dz=p->z-q->z;if(sqrtf(dx*dx+dz*dz)<=range)return 1;return 0;}
