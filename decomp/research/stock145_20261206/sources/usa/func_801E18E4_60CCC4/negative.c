typedef struct { char pad[0x30]; unsigned tag; } Part;
typedef struct { char pad0[0x18]; Part *part; char pad1C[0x74]; unsigned a,b,c; void *opt; char padA0[8]; unsigned key; } Entity;
extern unsigned func_8000DF10_EB10(Entity *,unsigned,unsigned,unsigned,unsigned,unsigned);
extern void func_801D3534_5FE914(Entity *,void *,int);
void func_801E18E4_60CCC4(Entity *e) {
Part *p=e->part; unsigned value; void *opt;
value=func_8000DF10_EB10(e,e->key,e->a,e->b,e->c,254);value|=0x40000000;value|=0x20000000;p->tag=value;
if(e->opt) func_801D3534_5FE914(e,(opt=e->opt),0);
}
