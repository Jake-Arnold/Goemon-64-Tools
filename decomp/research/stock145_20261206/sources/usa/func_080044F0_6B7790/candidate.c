typedef struct {char h[8]; float x,y,z; unsigned short pitch,yaw,roll; short pad; float sx,sy,sz; char z2[8]; unsigned flags;} Transform;
typedef struct {char h[0x18]; Transform *body; char gap[0xc]; short duration; char pad[2]; void *handle; char more[0x2e]; unsigned short model; unsigned flags, extra;char gap2[4];unsigned char variant;char spare[0x1d];unsigned short timer;char spare2[0x44];unsigned char kind,brightness;char voidarea[0xa];unsigned char opacity;} Actor;
extern char func_802171A8_5D2678[];
extern char func_802192B4_5D4784[];
extern char func_80219E08_5D52D8[];
extern char func_80034ED4_35AD4[];
extern void func_80212088_5CD558(void); extern double D_0800C3A8_6BF648;
void func_080044F0_6B7790(Actor*self,Transform*m){
Actor *child;
double step;
child=((Actor * (*)(Actor *,void (*)(void),int))func_802171A8_5D2678)(self,func_80212088_5CD558,8);
if(child) ((void (*)(Actor *,float))func_80219E08_5D52D8)(child,((float)((int (*)(int))func_802192B4_5D4784)(10)/5.0)+3.0);
step=D_0800C3A8_6BF648;
m->sx-=step;
m->sy-=step;
m->sz-=step;
if(m->sx>=0.0f)return; {
m->sx=0.0f;
((void (*)(void))func_80034ED4_35AD4)();
} }