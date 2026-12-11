typedef unsigned char u8;typedef short s16;typedef unsigned short u16;typedef unsigned int u32;
typedef union {u32 w; struct {s16 a,b;} p;} Word;
typedef struct {char pad[0xD0]; u32 a,b,c;} Task;
typedef struct {char pad[8]; float x,y,z; u16 ax,ay,az;} Actor;
typedef struct {char pad[0xF88E];u16 x;s16 y;} Coord;
typedef struct {char pad[0xAE40];s16 a; char hole[2]; int b,c,d;} Params;
extern Coord D_8014CCC0_14D8C0;extern Params D_800BCCC0_BD8C0;
extern void func_801FA3FC_5B630C(u16,u16,u16);extern void func_80034ED4_35AD4(void);
void func_80215A74_5D0F44(Task *t,Actor *obj) {
 Word a,b;
 a.w=t->a; b.w=t->b;
 D_8014CCC0_14D8C0.x=obj->x;
 D_8014CCC0_14D8C0.y=obj->y;
 func_801FA3FC_5B630C(obj->ax,obj->ay,obj->az);
 D_800BCCC0_BD8C0.a=a.p.a; D_800BCCC0_BD8C0.b=a.p.b;D_800BCCC0_BD8C0.c=b.p.a;D_800BCCC0_BD8C0.d=b.p.a;
 func_80034ED4_35AD4();
}
