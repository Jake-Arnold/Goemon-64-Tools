typedef unsigned u32;
typedef struct {char pad0[8];float x,y,z;char pad14[8];float sx,sy,sz,progress;char pad2c[4];u32 tag;} Part;
typedef struct {char pad0[0x70];float x,y,z;int timer,second;char pad84[12];float f90,f94,f98,f9c,fa0,fa4; int ia8;} Entity;
typedef struct {float x,y,z;} Vec;
typedef struct {char pad[0xd8];int mode;} Scene;
typedef struct {char pad[0x178];Vec drift;char pad184[0x54];Scene *scene;} World;
extern unsigned func_8000DF10_EB10(Entity *,void *,int,int,int,int);
extern void func_80034ED4_35AD4(void);
extern char D_8020AB20_635F00[];
extern void func_8000EE50_FA50(Part *,float,float,float,int);
void func_801E0F68_60C348(Entity *e, Part *p){
e->timer+=12;
func_8000EE50_FA50(p,e->x,e->y,e->z,e->timer);
p->sx+=p->sy/24.0;
p->sz+=p->sy/24.0;
e->f90-=10.0;
if(e->f90<0.0f){func_80034ED4_35AD4(); return;}
p->tag=(func_8000DF10_EB10(e,D_8020AB20_635F00,255,255,178,(int)e->f90)|0x40000000)|0x20000000;
}
