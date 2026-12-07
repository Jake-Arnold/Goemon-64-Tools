typedef struct { char pad0[5]; unsigned char flags; char pad6[0x2A]; unsigned tag; char pad34[0x5c]; unsigned char index; } Part;
typedef struct { char pad0[0x90]; int x,y,z,kind,state; char padA4[3]; unsigned char mask; int key; } Entity;
extern void func_80034B44_35744(void);
extern void func_801DB86C_6062EC(Entity *);
extern unsigned func_8000DCD0_E8D0(Entity *,int,int,int,int,int);
extern int func_801D8A44_6034C4(Part *,int,int,unsigned char);
void func_801E7FB0_612A30(Entity *e,Part *p) {
int shade; unsigned tag;
if(!p){
func_80034B44_35744();
return;
}
p->flags=e->state;
func_801DB86C_6062EC(e);
shade=255 - p->index * 14;
p->tag=(func_8000DCD0_E8D0(e,e->key,e->x,e->y,e->z,shade)|0x40000000)|0x20000000;
if(!func_801D8A44_6034C4(p,e->kind,0,e->mask))func_80034B44_35744();
}
