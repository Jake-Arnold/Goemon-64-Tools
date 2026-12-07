typedef struct { unsigned char h[0x2c]; unsigned flags; } World;
typedef struct { char gap[8]; float x,y,z; } Position;
typedef struct { char h[0x8a]; unsigned short timer; char gap[0x44]; void *camera; char pad[9]; unsigned char inset; } Scene;
extern World *D_80201538_5BD508;
extern char func_80226CE0_5E2270[];
extern char func_800120A8_12CA8[];
extern char func_800121B8_12DB8[];
extern char func_80012490_13090[];
extern char func_80034E8C_35A8C[];
extern void func_08003110_6C72D0(void);
extern char func_8003CF80_3DB80[];
void func_08003044_6C7204(Scene *self, void *actor){
unsigned flags;
unsigned mask;
void **camera;
mask=0x8ffffffe;
flags=D_80201538_5BD508->flags & mask;



camera = &self->camera;
((void (*)(void))func_80226CE0_5E2270)();
((void (*)(void *,float,float,float))func_800120A8_12CA8)(*camera,-100.0f,-47.0f,-67.0f);
((void (*)(void *,float,float,float))func_800121B8_12DB8)(*camera,-88.0f,-82.0f,100.0f);
((void (*)(void *,unsigned))func_80012490_13090)(*camera,flags);
((void (*)(int))func_8003CF80_3DB80)(0xd7);
((void (*)(void (*)(void)))func_80034E8C_35A8C)(func_08003110_6C72D0);
 }