typedef struct {char pad[8];float x,y,z;} Pose;typedef struct Actor {char one[12];void (*update)(struct Actor *, Pose *);char two[8];Pose *pose;char three[0xa0];void *event;float range,x,y,z;} Actor;extern Pose *D_8020151C_5BD4EC;extern void func_80034E8C_35A8C(void *);extern float sqrtf(float);
#pragma intrinsic(sqrtf)
void func_80226F90_5E2520(Actor *a,Pose *old){Pose *p=D_8020151C_5BD4EC;float dx,dy,dz;dz=p->z-a->z;dx=p->x-a->x;dy=p->y-a->y;if(sqrtf(dz*dz+(dx*dx+dy*dy))<=a->range){func_80034E8C_35A8C(a->event);a->update(a,a->pose);}}
