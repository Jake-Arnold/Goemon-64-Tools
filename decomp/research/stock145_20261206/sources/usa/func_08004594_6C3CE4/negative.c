typedef struct { char h[0x28]; short timer; char pad[2]; void *work; char gap[0x5a]; short lifetime; char more[0x45]; unsigned char initialLife; char last[10]; void *source; } Actor;
extern void func_08004694_6C3DE4(void),func_08004654_6C3DA4(void); extern char D_8020CBF0_5C8B00[];
extern char func_8021DDE8_5D92B8[];
extern char func_8000F420_10020[];
extern char func_800141C4_14DC4[];
extern char func_8003521C_35E1C[];
void func_08004594_6C3CE4(Actor *self, void *m){
Actor *child=((Actor * (*)(Actor *, void (*)(void),int,float,float,float,int))func_8021DDE8_5D92B8)(self,func_08004694_6C3DE4,1,0.0f,0.0f,0.0f,0);

if(child){((void (*)(int, void*, void*,float))func_8000F420_10020)(0x271,D_8020CBF0_5C8B00,m,400.0f);

child->timer=31;
 child->work=((void * (*)(int))func_800141C4_14DC4)(30);
 child->source=self;
 }
self->lifetime=self->initialLife;
 ((void (*)(void (*)(void)))func_8003521C_35E1C)(func_08004654_6C3DA4);
 }