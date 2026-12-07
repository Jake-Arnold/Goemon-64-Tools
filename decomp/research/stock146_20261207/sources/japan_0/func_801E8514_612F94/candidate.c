typedef struct {char pad0[5]; unsigned char flags; char pad6[0x22];float progress; char pad2c[4];unsigned tag;char pad34[0x60];float life;} Part;
typedef struct {char pad0[0x90];int x,y,z,kind,state;unsigned speed;int key;} Entity;
extern void func_80034B44_35744(void);
extern float func_801D8660_6030E0(Part *,float);
extern unsigned func_8000DCD0_E8D0(Entity *,int,int,int,int,int);
extern void func_801DBC28_6066A8(Entity *,float);
extern void func_801DB804_606284(Entity *);
void func_801E8514_612F94(Entity *e,Part *p) {
int shade; unsigned tag; float f;
if(!p) {
func_80034B44_35744();
return;
}
p->flags=e->state;
shade=255.0f-(260.0f/p->life)*p->progress;
if(shade<0) shade=0;
p->tag=(func_8000DCD0_E8D0(e,e->key,e->x,e->y,e->z,shade)|0x40000000)|0x20000000;
func_801DBC28_6066A8(e,-0.2f);
func_801DB804_606284(e);
if(func_801D8660_6030E0(p,e->speed)==0.0f) func_80034B44_35744();
}
