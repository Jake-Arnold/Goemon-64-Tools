typedef struct {char pad0[5]; unsigned char flags; char pad6[0x22];float progress; char pad2c[4];unsigned tag;char pad34[0x60];float life;} Part;
typedef struct {char pad0[0x90];int x,y,z,kind,state;unsigned speed;int key;} Entity;
extern void func_80034ED4_35AD4(void);
extern float func_801D2F40_5FE320(Part *,float);
extern void func_801D614C_60152C(Entity *);
void func_801E2AD8_60DEB8(Entity *e,Part *p) {
int shade; unsigned tag; float f;
if(!p) {
func_80034ED4_35AD4();
return;
}
p->flags=e->state;
func_801D614C_60152C(e);
if(func_801D2F40_5FE320(p,e->speed)==0.0f) func_80034ED4_35AD4();
}
