typedef struct { char pad0[5]; unsigned char flags; char pad6[0x2A]; unsigned tag; char pad34[0x5c]; unsigned char index; } Part;
typedef struct { char pad0[0x90]; int x,y,z,kind,state; char padA4[3]; unsigned char mask; int key; } Entity;
extern void func_80034ED4_35AD4(void);
extern void func_801D614C_60152C(Entity *);
extern unsigned func_8000DF10_EB10(Entity *,int,int,int,int,int);
extern int func_801D3324_5FE704(Part *,int,int,unsigned char);
void func_801E2874_60DC54(Entity *e,Part *p) {
int shade; unsigned tag;
if(!p){
func_80034ED4_35AD4();
return;
}
p->flags=e->state;
func_801D614C_60152C(e);
shade=255 - p->index * 14;
p->tag=(func_8000DF10_EB10(e,e->key,e->x,e->y,e->z,shade)|0x40000000)|0x20000000;
if(!func_801D3324_5FE704(p,e->kind,0,e->mask))func_80034ED4_35AD4();
}
