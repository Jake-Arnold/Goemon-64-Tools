typedef struct {char h[8];float x,y,z;} Position;
typedef struct {char h[0x84];Position *player;char gap[2];unsigned short timer;char tail[0x58];void *camera;} Actor;
typedef struct {char pad[0x94]; short mode;} Control;
typedef struct {char pad[0x2c];unsigned flags;} World;
extern Control *D_80201514_5BD4E4; extern World *D_80201538_5BD508; extern void func_080054A0_6D2120(void);
typedef void Update(void *, unsigned); extern Update func_80012490_13090;
extern char func_80012030_12C30[];
extern char func_800120A8_12CA8[];
extern char func_800121B8_12DB8[];
extern char func_80034E8C_35A8C[];
void func_0800536C_6D1FEC(Actor *self,Position *m){
self->player->x=-174.0f;
self->player->z=-3.0f;
D_80201514_5BD4E4->mode=0;
if(self->player->y<300.0f)return; {
((Update *)&func_80012490_13090)(self->camera,D_80201538_5BD508->flags & 0x8ffffffe);
((void (*)(void *,float))func_80012030_12C30)(self->camera,50.0f);
((void (*)(void *,float,float,float))func_800120A8_12CA8)(self->camera,-154.0f,322.0f,42.0f);
((void (*)(void *,float,float,float))func_800121B8_12DB8)(self->camera,-199.0f,328.0f,-38.0f);
((Update *)&func_80012490_13090)(self->camera,D_80201538_5BD508->flags & 0x8ffffffe);
self->timer=0;
((void (*)(void (*)(void)))func_80034E8C_35A8C)(func_080054A0_6D2120);
} }