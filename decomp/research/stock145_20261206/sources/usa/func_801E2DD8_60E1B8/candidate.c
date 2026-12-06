typedef struct {char pad0[5]; unsigned char flags; char pad6[0x22];float progress; char pad2c[4];unsigned tag;char pad34[0x60];float life;} Part;
typedef struct {char pad0[0x90];int x,y,z,kind,state;unsigned speed;int key;} Entity;
extern void func_80034ED4_35AD4(void);
extern float func_801D2F40_5FE320(Part *,float);
extern unsigned func_8000DF10_EB10(Entity *,int,int,int,int,int);
extern void func_801D6508_6018E8(Entity *,float);
extern void func_801D60E4_6014C4(Entity *);
void func_801E2DD8_60E1B8(Entity *e,Part *p) {
int shade; unsigned tag; float f;
if(!p) {
func_80034ED4_35AD4();
return;
}
p->flags=e->state;
shade=255.0f-(260.0f/p->life)*p->progress;
if(shade<0) shade=0;
p->tag=(func_8000DF10_EB10(e,e->key,e->x,e->y,e->z,shade)|0x40000000)|0x20000000;
func_801D6508_6018E8(e,-0.2f);
func_801D60E4_6014C4(e);
if(func_801D2F40_5FE320(p,e->speed)==0.0f) func_80034ED4_35AD4();
}
