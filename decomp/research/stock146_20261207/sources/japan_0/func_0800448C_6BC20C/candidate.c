typedef struct {char h[8]; float x,y,z; unsigned short pitch,yaw,roll; short pad; float sx,sy,sz; char z2[8]; unsigned flags;} Transform;
typedef struct {char h[0x18]; Transform *body; char gap[0xc]; short duration; char pad[2]; void *handle; char more[0x2e]; unsigned short model; unsigned flags, extra;char gap2[4];unsigned char variant;char spare[0x1d];unsigned short timer;char spare2[0x44];unsigned char kind,brightness;char voidarea[0xa];unsigned char opacity;} Actor;
extern char func_8021BF18_5D74A8[];
extern char func_8021E024_5D95B4[];
extern char func_8021EB78_5DA108[];
extern char func_80034B44_35744[];
extern void func_80216ED8_5D2468(void); extern double D_0800C338_6C40B8;
void func_0800448C_6BC20C(Actor*self,Transform*m){
Actor *child;
double step;
child=((Actor * (*)(Actor *,void (*)(void),int))func_8021BF18_5D74A8)(self,func_80216ED8_5D2468,8);
if(child) ((void (*)(Actor *,float))func_8021EB78_5DA108)(child,((float)((int (*)(int))func_8021E024_5D95B4)(10)/5.0)+3.0);
step=D_0800C338_6C40B8;
m->sx-=step;
m->sy-=step;
m->sz-=step;
if(m->sx>=0.0f)return; {
m->sx=0.0f;
((void (*)(void))func_80034B44_35744)();
} }