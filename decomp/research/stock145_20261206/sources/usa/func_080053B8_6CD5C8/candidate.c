typedef struct {char h[8];float x,y,z;} Position;
typedef struct {char h[0x84];Position *player;char gap[2];unsigned short timer;char tail[0x58];void *camera;} Actor;
typedef struct {char pad[0x94]; short mode;} Control;
typedef struct {char pad[0x2c];unsigned flags;} World;
extern Control *D_801FC604_5B8514; extern World *D_801FC628_5B8538; extern void func_080054EC_6CD6FC(void);
typedef void Update(void *, unsigned); extern Update func_80012900_13500;
extern char func_800124A0_130A0[];
extern char func_80012518_13118[];
extern char func_80012628_13228[];
extern char func_8003521C_35E1C[];
void func_080053B8_6CD5C8(Actor *self,Position *m){
self->player->x=-174.0f;
self->player->z=-3.0f;
D_801FC604_5B8514->mode=0;
if(self->player->y<300.0f)return; {
((Update *)&func_80012900_13500)(self->camera,D_801FC628_5B8538->flags & 0x8ffffffe);
((void (*)(void *,float))func_800124A0_130A0)(self->camera,50.0f);
((void (*)(void *,float,float,float))func_80012518_13118)(self->camera,-154.0f,322.0f,42.0f);
((void (*)(void *,float,float,float))func_80012628_13228)(self->camera,-199.0f,327.0f,-38.0f);
((Update *)&func_80012900_13500)(self->camera,D_801FC628_5B8538->flags & 0x8ffffffe);
self->timer=0;
((void (*)(void (*)(void)))func_8003521C_35E1C)(func_080054EC_6CD6FC);
} }