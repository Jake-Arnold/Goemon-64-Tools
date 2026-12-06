typedef struct {char h[8]; float x,y,z; unsigned short pitch,yaw,roll; short pad; float sx,sy,sz; char z2[8]; unsigned flags;} Transform;
typedef struct {char h[0x18]; Transform *body; char gap[0xc]; short duration; char pad[2]; void *handle; char more[0x2e]; unsigned short model; unsigned flags, extra;char gap2[4];unsigned char variant;char spare[0x1d];unsigned short timer;char spare2[0x44];unsigned char kind,brightness;char voidarea[0xa];unsigned char opacity;} Actor;
extern char func_0800969C_6BC93C[];
extern char func_8021A26C_5D573C[];
extern char func_80034ED4_35AD4[];
extern double D_0800C3B8_6BF658;
void func_080048E0_6B7B80(Actor*self,Transform*m){
((void (*)(Actor *,float))func_0800969C_6BC93C)(self,-250.0f);
if(self->brightness<5)self->brightness=5;
self->brightness-=2;
((unsigned int (*)(Actor *,int,int,int,int))func_8021A26C_5D573C)(self,self->brightness,200,200,200);
if(!self->timer-- || m->y < D_0800C3B8_6BF658) ((void (*)(void))func_80034ED4_35AD4)();
}