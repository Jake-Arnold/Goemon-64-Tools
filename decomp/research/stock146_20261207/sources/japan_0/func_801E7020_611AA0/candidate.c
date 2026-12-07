typedef struct { char pad[0x30]; unsigned tag; } Part;
typedef struct { char pad0[0x18]; Part *part; char pad1C[0x74]; unsigned a,b,c; void *opt; char padA0[8]; unsigned key; } Entity;
extern unsigned func_8000DCD0_E8D0(Entity *,unsigned,unsigned,unsigned,unsigned,unsigned);
extern void func_801D8C54_6036D4(Entity *,void *,int);
void func_801E7020_611AA0(Entity *e) {
Part *p=e->part; unsigned value; void *opt;
value=func_8000DCD0_E8D0(e,e->key,e->a,e->b,e->c,255);value|=0x40000000;value|=0x20000000;p->tag=value;
if(e->opt) func_801D8C54_6036D4(e,(opt=e->opt),0);
}
