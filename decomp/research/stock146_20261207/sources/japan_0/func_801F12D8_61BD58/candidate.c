typedef unsigned u32;
typedef struct {char pad0[8];float x,y,z;char pad14[8];float sx,sy,sz,progress;char pad2c[4];u32 tag;} Part;
typedef struct {char pad0[0x70];float x,y,z;int timer,second;char pad84[12];float f90,f94,f98,f9c,fa0,fa4; int ia8;} Entity;
typedef struct {float x,y,z;} Vec;
typedef struct {char pad[0xd8];int mode;} Scene;
typedef struct {char pad[0x178];Vec drift;char pad184[0x54];Scene *scene;} World;
extern World *D_80214600_63F080;
extern void func_80038838_39438(int);
extern void func_80034B44_35744(void);
extern void func_801DB86C_6062EC(Entity *);
extern void func_801D8738_6031B8(Part *,float);
void func_801F12D8_61BD58(Entity *e, Part *p){
Scene *scene=D_80214600_63F080->scene;
if(scene->mode!=5) {
func_80038838_39438(0x8122);
func_80034B44_35744();
return;
}
if(p->sx<=e->f90) {
p->sx+=e->f90/3.0f;
p->sy+=e->f90/3.0f;
p->sz+=e->f90/3.0f;
} else {
func_801DB86C_6062EC(e);
}
func_801D8738_6031B8(p,e->timer);
if(p->z>=0.0f) func_80034B44_35744();
}
