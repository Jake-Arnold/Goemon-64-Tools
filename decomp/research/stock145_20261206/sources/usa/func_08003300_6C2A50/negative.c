typedef struct {char h[8]; float x,y,z; unsigned short pitch,yaw,roll; short pad; float sx,sy,sz; char z2[8]; unsigned flags;} Transform;
typedef struct {char h[0x18]; Transform *body; char gap[0xc]; short duration; char pad[2]; void *handle; char more[0x2e]; unsigned short model; unsigned flags, extra;char gap2[4];unsigned char variant;char spare[0x1d];unsigned short timer;char spare2[0x44];unsigned char kind,brightness;char voidarea[0xa];unsigned char opacity;} Actor;
extern char func_80216E1C_5D22EC[];
extern char func_8003521C_35E1C[];
extern void func_08003418_6C2B68(void);
void func_08003300_6C2A50(Actor*self,Transform*m){
self->model=0x1fc;
self->flags=0x802006e1;
self->extra|=0x4000;
if(self->kind==0 || self->kind==1 || self->kind==2 || self->kind==3 || self->kind==4 || self->kind==5){((void (*)(Actor *,int))func_80216E1C_5D22EC)(self,1);
self->variant=1;
}else if(self->kind==6 || self->kind==7 || self->kind==8 || self->kind==9 || self->kind==10 || self->kind==11){((void (*)(Actor *,int))func_80216E1C_5D22EC)(self,3);
self->variant=3;
}
m->sx=m->sy=m->sz=1.0f;
((void (*)(void (*)(void)))func_8003521C_35E1C)(func_08003418_6C2B68); }