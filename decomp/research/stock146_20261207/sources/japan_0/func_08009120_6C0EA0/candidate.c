typedef struct { char h[0x48]; short x0,y0,x1,y1; } View;
typedef struct { char h[0xd0]; void *camera; char pad[9]; unsigned char inset; } Actor;
extern char func_80226CE0_5E2270[];
extern char func_80023D48_24948[];
extern char func_800120A8_12CA8[];
extern char func_800121B8_12DB8[];
extern char func_80034E8C_35A8C[];
typedef View *Lookup(void *); extern Lookup func_800124C8_130C8; extern void func_08009234_6C0FB4(void);
void func_08009120_6C0EA0(Actor*self,void*transform){
void **camera;
View *v;
camera=&self->camera;
((void (*)(void))func_80226CE0_5E2270)();
((void (*)(int))func_80023D48_24948)(0x134);
v=((Lookup *)&func_800124C8_130C8)(*camera);
v->x0=0;
v->y0=self->inset;
v->x1=320;
v->y1=240-self->inset;
((void (*)(void *,float,float,float))func_800120A8_12CA8)(*camera,-170.0f,-60.0f,170.0f);
((void (*)(void *,float,float,float))func_800121B8_12DB8)(*camera,3.0f,-20.0f,55.0f);
self->inset+=2;
if(self->inset==56){
v=((Lookup *)&func_800124C8_130C8)(*camera);
v->x0=0;
v->y0=56;
v->x1=320;
v->y1=184;
((void (*)(void (*)(void)))func_80034E8C_35A8C)(func_08009234_6C0FB4);
}
}