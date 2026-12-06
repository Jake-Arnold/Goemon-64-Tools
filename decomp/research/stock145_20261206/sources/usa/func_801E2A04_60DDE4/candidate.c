typedef struct { float x,y,z; } Vec;
typedef struct {char pad[0x178]; Vec origin;} World;
typedef struct {char pad0[5];unsigned char flags; char pad6[0xA];float z;char pad14[0x14];float progress;char pad2c[4];unsigned tag;char pad34[0x5c];unsigned char index;char pad91[3];float life;} Part;
typedef struct {char pad0[0x90];int x,y,z,kind,state;unsigned char padA4[3];unsigned char mask;int key;} Entity;
extern World *D_8020EED0_63A2B0;
extern void func_80034ED4_35AD4(void);extern unsigned func_8000DF10_EB10(Entity *,int,int,int,int,int);
extern int func_801D3324_5FE704(Part *,int,int,unsigned char);
void func_801E2A04_60DDE4(Entity *e,Part *p){
Vec *v; int alpha; unsigned tag;
if(!p){
func_80034ED4_35AD4();
return;
}
p->flags=e->state;
v=&D_8020EED0_63A2B0->origin;
p->z+=v->z;
alpha=255-p->index*14;
p->tag=(func_8000DF10_EB10(e,e->key,e->x,e->y,e->z,alpha)|0x40000000)|0x20000000;
if(!func_801D3324_5FE704(p,e->kind,0,e->mask)) func_80034ED4_35AD4();
}
