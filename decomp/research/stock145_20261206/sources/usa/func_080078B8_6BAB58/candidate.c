typedef struct { char h[8]; float x,y,z; unsigned short pitch,angle; } Transform;
typedef struct { char h[0x18]; Transform *matrix; } Parent;
typedef struct { char h[0x8a]; unsigned short timer; char gap[0x44]; Parent *parent; void *child; } Actor;
extern char func_80003E10_4A10[];
extern char func_80003EA0_4AA0[];
extern char func_8000FBA8_107A8[];
extern char func_8003521C_35E1C[];
extern void func_08007984_6BAC24(void);
void func_080078B8_6BAB58(Actor *self, Transform *m){
Parent *parent=self->parent; Transform *p=parent->matrix;
m->x=((float (*)(int))func_80003E10_4A10)(p->angle)*300.0f-94.0f;
m->z=((float (*)(int))func_80003EA0_4AA0)(p->angle)*300.0f;
if(self->timer--) return;{
if(self->child) ((void (*)(void *))func_8000FBA8_107A8)(self->child);
((void (*)(void (*)(void)))func_8003521C_35E1C)(func_08007984_6BAC24);
} }