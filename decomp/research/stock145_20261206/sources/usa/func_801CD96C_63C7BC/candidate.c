typedef struct Actor Actor; typedef struct { char pad[8]; Actor *focus; } Owner; struct Actor {char pad[0x5c]; float x,y,z; char tail[0x84]; Owner *owner; };
extern float sqrtf(float);
#pragma intrinsic (sqrtf)
float func_801CD96C_63C7BC(Actor *a,unsigned char onlyZ) {
float x,z;
Owner *o=a->owner; Actor *f=o->focus;
z=a->z; z-=f->z;
if(onlyZ) {
return z < 0 ? -z:z;
}
x=a->x; x-=f->x;
return sqrtf(x*x+z*z);
}
