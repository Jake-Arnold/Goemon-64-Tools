typedef unsigned u32;
typedef struct {char pad0[8];float x,y,z;char pad14[8];float sx,sy,sz,progress;char pad2c[4];u32 tag;} Part;
typedef struct {char pad0[0x70];float x,y,z;int timer,second;char pad84[12];float f90,f94,f98,f9c,fa0,fa4; int ia8;} Entity;
typedef struct {float x,y,z;} Vec;
typedef struct {char pad[0xd8];int mode;} Scene;
typedef struct {char pad[0x177];Vec drift;char pad184[0x54];Scene *scene;} World;
extern unsigned func_8000DCD0_E8D0(Entity *,void *,int,int,int,int);
extern void func_80034B44_35744(void);
extern char D_80210250_63ACD0[];
extern void func_8000EC10_F810(Part *,float,float,float,int);
void func_801E66A4_611124(Entity *e, Part *p){
e->timer+=12;
func_8000EC10_F810(p,e->x,e->y,e->z,e->timer);
p->sx+=p->sy/24.0;
p->sz+=p->sy/24.0;
e->f90-=10.0;
if(e->f90<0.0f){func_80034B44_35744(); return;}
p->tag=(func_8000DCD0_E8D0(e,D_80210250_63ACD0,255,255,177,(int)e->f90)|0x40000000)|0x20000000;
}
