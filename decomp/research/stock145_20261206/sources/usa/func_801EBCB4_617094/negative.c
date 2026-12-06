typedef unsigned u32;
typedef struct {char pad0[8];float x,y,z;char pad14[8];float sx,sy,sz,progress;char pad2c[4];u32 tag;} Part;
typedef struct {char pad0[0x70];float x,y,z;int timer,second;char pad84[12];float f90,f94,f98,f9c,fa0,fa4; int ia8;} Entity;
typedef struct {float x,y,z;} Vec;
typedef struct {char pad[0xd8];int mode;} Scene;
typedef struct {char pad[0x178];Vec drift;char pad184[0x54];Scene *scene;} World;
extern World *D_8020EED0_63A2B0;
extern void func_80038BC8_397C8(int);
extern void func_80034ED4_35AD4(void);
extern void func_801D3018_5FE3F8(Part *,float);
extern char D_8020AB20_635F00[];
extern unsigned func_8000DF10_EB10(Entity *,void *,int,int,int,int);
void func_801EBCB4_617094(Entity *e, Part *p){
Scene *scene=D_8020EED0_63A2B0->scene;
if(scene->mode!=5) {
func_80038BC8_397C8(0x8122);
func_80034ED4_35AD4();
return;
}
p->sx=e->f90;
p->sy=e->f90;
p->sz=e->f90;
func_801D3018_5FE3F8(p,e->timer);
if(e->f98<127.0f) e->f98+=0.5;
p->tag=(func_8000DF10_EB10(e,D_8020AB20_635F00,0,0,0,(int)e->f98)|0x40000000)|0x20000000;
}
