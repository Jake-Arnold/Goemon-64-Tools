typedef struct { char h[8]; float x,y,z; unsigned short pitch,angle; } Transform;
typedef struct { char h[0x18]; Transform *matrix; } Parent;
typedef struct { char h[0x8a]; unsigned short timer; char gap[0x44]; Parent *parent; void *child; } Actor;
extern char func_80003D40_4940[];
extern char func_80003DD0_49D0[];
extern char func_8000F968_10568[];
extern char func_80034E8C_35A8C[];
extern void func_08007920_6BF6A0(void);
void func_08007854_6BF5D4(Actor *self, Transform *m){
Parent *parent=self->parent; Transform *p=parent->matrix;
m->x=((float (*)(int))func_80003D40_4940)(p->angle)*300.0f-94.0f;
m->z=((float (*)(int))func_80003DD0_49D0)(p->angle)*300.0f;
if(self->timer--) return;{
if(self->child) ((void (*)(void *))func_8000F968_10568)(self->child);
((void (*)(void (*)(void)))func_80034E8C_35A8C)(func_08007920_6BF6A0);
} }