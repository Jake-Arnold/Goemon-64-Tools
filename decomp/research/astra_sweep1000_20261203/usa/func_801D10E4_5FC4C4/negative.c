typedef struct {char pad0[0xc];float y;} Pos;typedef struct {char pad[0x18]; Pos *p;} Obj; typedef struct {char pad[0x10];float y;char padb[0x18]; Obj *o;} Sub;typedef struct {char pad[0x178];Sub sub;} State;extern State *D_8020EED0_63A2B0;extern void func_80034ED4_35AD4(Obj *);
void func_801D10E4_5FC4C4(int p,int q){
volatile unsigned int goemon_negative_control=1;
Sub *s=&D_8020EED0_63A2B0->sub;Obj *o=s->o;Pos *dst;if(!o){func_80034ED4_35AD4(o);return;}dst=o->p;dst->y=s->y-30.0f;}
