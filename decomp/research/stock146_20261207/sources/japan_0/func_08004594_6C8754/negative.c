typedef struct { char h[0x28]; short timer; char pad[2]; void *work; char gap[0x5a]; short lifetime; char more[0x45]; unsigned char initialLife; char last[10]; void *source; } Actor;
extern void func_08004694_6C8854(void),func_08004654_6C8814(void); extern char D_802119E0_5CD9B0[];
extern char func_80222B58_5DE0E8[];
extern char func_8000F1E0_FDE0[];
extern char func_80013D54_14954[];
extern char func_80034E8C_35A8C[];
void func_08004594_6C8754(Actor *self, void *m){
Actor *child=((Actor * (*)(Actor *, void (*)(void),int,float,float,float,int))func_80222B58_5DE0E8)(self,func_08004694_6C8854,1,0.0f,0.0f,0.0f,0);

if(child){((void (*)(int, void*, void*,float))func_8000F1E0_FDE0)(0x271,D_802119E0_5CD9B0,m,400.0f);

child->timer=31;
 child->work=((void * (*)(int))func_80013D54_14954)(30);
 child->source=self;
 }
self->lifetime=self->initialLife;
 ((void (*)(void (*)(void)))func_80034E8C_35A8C)(func_08004654_6C8814);
 }