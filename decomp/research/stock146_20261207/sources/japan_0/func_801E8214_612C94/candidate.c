typedef struct {char pad0[5]; unsigned char flags; char pad6[0x22];float progress; char pad2c[4];unsigned tag;char pad34[0x60];float life;} Part;
typedef struct {char pad0[0x90];int x,y,z,kind,state;unsigned speed;int key;} Entity;
extern void func_80034B44_35744(void);
extern float func_801D8660_6030E0(Part *,float);
extern void func_801DB86C_6062EC(Entity *);
void func_801E8214_612C94(Entity *e,Part *p) {
int shade; unsigned tag; float f;
if(!p) {
func_80034B44_35744();
return;
}
p->flags=e->state;
func_801DB86C_6062EC(e);
if(func_801D8660_6030E0(p,e->speed)==0.0f) func_80034B44_35744();
}
