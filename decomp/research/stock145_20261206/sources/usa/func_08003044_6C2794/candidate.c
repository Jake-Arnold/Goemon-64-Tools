typedef struct { unsigned char h[0x2c]; unsigned flags; } World;
typedef struct { char gap[8]; float x,y,z; } Position;
typedef struct { char h[0x8a]; unsigned short timer; char gap[0x44]; void *camera; char pad[9]; unsigned char inset; } Scene;
extern World *D_801FC628_5B8538;
extern char func_80221F70_5DD440[];
extern char func_80012518_13118[];
extern char func_80012628_13228[];
extern char func_80012900_13500[];
extern char func_8003521C_35E1C[];
extern void func_08003110_6C2860(void);
extern char func_8003D310_3DF10[];
void func_08003044_6C2794(Scene *self, void *actor){
unsigned flags;
unsigned mask;
void **camera;
mask=0x8ffffffe;
flags=D_801FC628_5B8538->flags & mask;



camera = &self->camera;
((void (*)(void))func_80221F70_5DD440)();
((void (*)(void *,float,float,float))func_80012518_13118)(*camera,-100.0f,-47.0f,-67.0f);
((void (*)(void *,float,float,float))func_80012628_13228)(*camera,-88.0f,-82.0f,100.0f);
((void (*)(void *,unsigned))func_80012900_13500)(*camera,flags);
((void (*)(int))func_8003D310_3DF10)(0xd6);
((void (*)(void (*)(void)))func_8003521C_35E1C)(func_08003110_6C2860);
 }