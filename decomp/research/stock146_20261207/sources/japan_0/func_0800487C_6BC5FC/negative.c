typedef struct {char h[8]; float x,y,z; unsigned short pitch,yaw,roll; short pad; float sx,sy,sz; char z2[8]; unsigned flags;} Transform;
typedef struct {char h[0x18]; Transform *body; char gap[0xc]; short duration; char pad[2]; void *handle; char more[0x2e]; unsigned short model; unsigned flags, extra;char gap2[4];unsigned char variant;char spare[0x1d];unsigned short timer;char spare2[0x44];unsigned char kind,brightness;char voidarea[0xa];unsigned char opacity;} Actor;
extern char func_08009638_6C13B8[];
extern char func_8021EFDC_5DA56C[];
extern char func_80034B44_35744[];
extern double D_0800C348_6C40C8;
void func_0800487C_6BC5FC(Actor*self,Transform*m){
((void (*)(Actor *,float))func_08009638_6C13B8)(self,-240.0f);
if(self->brightness<5)self->brightness=5;
self->brightness-=2;
((unsigned int (*)(Actor *,int,int,int,int))func_8021EFDC_5DA56C)(self,self->brightness,200,200,200);
if(!self->timer-- || m->y < D_0800C348_6C40C8) ((void (*)(void))func_80034B44_35744)();
}