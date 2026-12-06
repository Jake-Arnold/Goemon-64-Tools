typedef struct {char pad[8];float x,y,z;} Pose;typedef struct Actor {char one[12];void (*update)(struct Actor *, Pose *);char two[8];Pose *pose;char three[0xa0];void *event;float range,x,y,z;} Actor;extern Pose *D_801FC60C_5B851C;extern void func_8003521C_35E1C(void *);extern float sqrtf(float);
#pragma intrinsic(sqrtf)
void func_80222220_5DD6F0(Actor *a,Pose *old){Pose *p=D_801FC60C_5B851C;float dx,dy,dz;dz=p->z-a->z;dx=p->x-a->x;dy=p->y-a->y;if(sqrtf(dz*dz+(dx*dx+dy*dy))<=a->range){func_8003521C_35E1C(a->event);a->update(a,a->pose);}}
