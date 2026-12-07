typedef struct { unsigned char h[0x2c]; unsigned flags; } World;
typedef struct { char gap[8]; float x,y,z; } Position;
typedef struct { char h[0x8a]; unsigned short timer; char gap[0x44]; void *camera; char pad[9]; unsigned char inset; } Scene;
extern World *D_80201538_5BD508;
extern char func_80012030_12C30[];
extern char func_800120A8_12CA8[];
extern char func_800121B8_12DB8[];
extern char func_80012490_13090[];
extern char func_80034E8C_35A8C[];
extern void func_08008708_6C0488(void);
void func_08008628_6C03A8(Scene *self, void *actor){
unsigned flags;
unsigned mask;
void **camera;
mask=0x8ffffffe;
flags=D_80201538_5BD508->flags & mask;



camera = &self->camera;
((void (*)(void *,float))func_80012030_12C30)(self->camera,30.0f);
((void (*)(void *,float,float,float))func_800120A8_12CA8)(*camera,166.0f,-60.0f,227.0f);
((void (*)(void *,float,float,float))func_800121B8_12DB8)(*camera,147.0f,-38.0f,165.0f);
((void (*)(void *,unsigned))func_80012490_13090)(*camera,flags);
if(self->timer--) return;
self->timer=100;
((void (*)(void (*)(void)))func_80034E8C_35A8C)(func_08008708_6C0488);
 }