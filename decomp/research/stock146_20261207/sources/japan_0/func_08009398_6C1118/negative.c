typedef struct { unsigned char h[0x2c]; unsigned flags; } World;
typedef struct { char gap[8]; float x,y,z; } Position;
typedef struct { char h[0x8a]; unsigned short timer; char gap[0x44]; void *camera; char pad[9]; unsigned char inset; } Scene;
extern World *D_80201538_5BD508;
extern Position *D_8020151C_5BD4EC;
extern char func_800120A8_12CA8[];
extern char func_800121B8_12DB8[];
extern char func_80012490_13090[];
extern char func_80034E8C_35A8C[];
extern void func_080089D4_6C0754(void);
extern char func_80226D20_5E22B0[];
void func_08009398_6C1118(Scene *self, void *actor){
unsigned flags;
unsigned mask;
void **camera;
mask=0x8ffffffe;
flags=D_80201538_5BD508->flags & mask;



camera = &self->camera;
((void (*)(void *,float,float,float))func_800120A8_12CA8)(*camera,-170.0f,70.0f,170.0f);
((void (*)(void *,float,float,float))func_800121B8_12DB8)(*camera,D_8020151C_5BD4EC->x,D_8020151C_5BD4EC->y+30.0f,D_8020151C_5BD4EC->z);
((void (*)(void *,unsigned))func_80012490_13090)(*camera,flags);
self->inset=1;
((void (*)(void))func_80226D20_5E22B0)();
((void (*)(void (*)(void)))func_80034E8C_35A8C)(func_080089D4_6C0754);
 }