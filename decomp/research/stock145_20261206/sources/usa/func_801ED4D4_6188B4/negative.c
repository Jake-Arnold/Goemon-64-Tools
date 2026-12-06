typedef unsigned u32;
typedef struct {char pad0[8];float x,y,z;char pad14[8];float sx,sy,sz,progress;char pad2c[4];u32 tag;} Part;
typedef struct {char pad0[0x70];float x,y,z;int timer,second;char pad84[12];float f90,f94,f98,f9c,fa0,fa4; int ia8;} Entity;
typedef struct {float x,y,z;} Vec;
typedef struct {char pad[0xd8];int mode;} Scene;
typedef struct {char pad[0x178];Vec drift;char pad184[0x54];Scene *scene;} World;
extern unsigned func_8000DF10_EB10(Entity *,void *,int,int,int,int);
extern void func_80034ED4_35AD4(void);
extern char D_8020A5B8_635998[];
extern void func_8000EE50_FA50(Part *,float,float,float,int);
extern World *D_8020EED0_63A2B0;
void func_801ED4D4_6188B4(Entity *e, Part *p){
Vec *drift=&D_8020EED0_63A2B0->drift;
p->z+=drift->z;
e->timer+=31;
func_8000EE50_FA50(p,e->f90,e->f94,e->f98,e->timer);
e->fa4+=e->fa0;
if(e->fa4>e->f9c){func_80034ED4_35AD4(); return;}
p->sx=e->fa4;
p->sz=e->fa4;
e->ia8-=12;
if(!e->ia8)e->ia8=0;
p->tag=(func_8000DF10_EB10(e,D_8020A5B8_635998,255,255,255,e->ia8)|0x40000000)|0x20000000;
}
