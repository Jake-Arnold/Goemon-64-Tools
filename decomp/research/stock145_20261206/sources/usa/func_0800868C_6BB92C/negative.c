typedef struct { unsigned char h[0x2c]; unsigned flags; } World;
typedef struct { char gap[8]; float x,y,z; } Position;
typedef struct { char h[0x8a]; unsigned short timer; char gap[0x44]; void *camera; char pad[9]; unsigned char inset; } Scene;
extern World *D_801FC628_5B8538;
extern char func_800124A0_130A0[];
extern char func_80012518_13118[];
extern char func_80012628_13228[];
extern char func_80012900_13500[];
extern char func_8003521C_35E1C[];
extern void func_0800876C_6BBA0C(void);
void func_0800868C_6BB92C(Scene *self, void *actor){
unsigned flags;
unsigned mask;
void **camera;
mask=0x8ffffffe;
flags=D_801FC628_5B8538->flags & mask;



camera = &self->camera;
((void (*)(void *,float))func_800124A0_130A0)(self->camera,30.0f);
((void (*)(void *,float,float,float))func_80012518_13118)(*camera,166.0f,-60.0f,227.0f);
((void (*)(void *,float,float,float))func_80012628_13228)(*camera,147.0f,-38.0f,165.0f);
((void (*)(void *,unsigned))func_80012900_13500)(*camera,flags);
if(self->timer--) return;
self->timer=101;
((void (*)(void (*)(void)))func_8003521C_35E1C)(func_0800876C_6BBA0C);
 }