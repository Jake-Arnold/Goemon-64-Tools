typedef struct { unsigned char h[0x2c]; unsigned flags; } World;
typedef struct { char gap[8]; float x,y,z; } Position;
typedef struct { char h[0x8a]; unsigned short timer; char gap[0x44]; void *camera; char pad[9]; unsigned char inset; } Scene;
extern World *D_801FC628_5B8538;
extern Position *D_801FC60C_5B851C;
extern char func_80012518_13118[];
extern char func_80012628_13228[];
extern char func_80012900_13500[];
extern char func_8003521C_35E1C[];
extern void func_08008A38_6BBCD8(void);
extern char func_80221FB0_5DD480[];
void func_080093FC_6BC69C(Scene *self, void *actor){
unsigned flags;
unsigned mask;
void **camera;
mask=0x8ffffffe;
flags=D_801FC628_5B8538->flags & mask;



camera = &self->camera;
((void (*)(void *,float,float,float))func_80012518_13118)(*camera,-170.0f,70.0f,170.0f);
((void (*)(void *,float,float,float))func_80012628_13228)(*camera,D_801FC60C_5B851C->x,D_801FC60C_5B851C->y+30.0f,D_801FC60C_5B851C->z);
((void (*)(void *,unsigned))func_80012900_13500)(*camera,flags);
self->inset=1;
((void (*)(void))func_80221FB0_5DD480)();
((void (*)(void (*)(void)))func_8003521C_35E1C)(func_08008A38_6BBCD8);
 }