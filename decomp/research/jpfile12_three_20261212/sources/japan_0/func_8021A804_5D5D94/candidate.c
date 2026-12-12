typedef unsigned char u8;typedef short s16;typedef unsigned short u16;typedef unsigned int u32;
typedef union {u32 w; struct {s16 a,b;} p;} Word;
typedef struct {char pad[0xD0]; u32 a,b,c;} Task;
typedef struct {char pad[8]; float x,y,z; u16 ax,ay,az;} Actor;
typedef struct {char pad[0xF88E];u16 x;s16 y;} Coord;
typedef struct {char pad[0xAE40];s16 a; char hole[2]; int b,c,d;} Params;
extern union {struct {char _pad[0x30000];Params data;} params;
struct {char _pad[0xC0000];Coord data;} coord;
u8 storage[0xD0000];} g_system;
#define PARAMS g_system.params.data
#define COORD g_system.coord.data
extern void func_801FF30C_5BB2DC(u16,u16,u16);extern void func_80034B44_35744(void);
void func_8021A804_5D5D94(Task *t,Actor *obj) {
 Word a,b;
 a.w=t->a; b.w=t->b;
 COORD.x=obj->x;
 COORD.y=obj->y;
 func_801FF30C_5BB2DC(obj->ax,obj->ay,obj->az);
 PARAMS.a=a.p.a; PARAMS.b=a.p.b;PARAMS.c=b.p.a;PARAMS.d=b.p.b;
 func_80034B44_35744();
}
