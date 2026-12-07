typedef struct {void *old,*actor; int unk; void* child;char gap[0x1c]; void *target; int pad; int a,b,c;} Work;typedef struct{char header[0x5c];Work work;} Scene;
extern void func_80034B68_35768(void*), func_80213628_672498(void*), func_802144E0_673350(void*,int,float*,float*,float*), func_80214558_6733C8(int,int,int,float*,float*,float*);
extern void *func_80215DA8_674C18(Scene*,float,float,float,float,float,float); extern void func_802161E8_675058(Scene*,int); extern void func_80034E8C_35A8C(void(*)(Scene*,int));
void func_802165C0_675430(Scene *obj,int kind){Work *w=&obj->work;float x,y,z,ax,ay,az;
if(w->old){func_80034B68_35768(w->old); w->old=0;}
func_80213628_672498(w->actor);
func_802144E0_673350(w->target,1,&x,&y,&z);
func_80214558_6733C8(w->a,w->b,w->c,&ax,&ay,&az);
w->child=func_80215DA8_674C18(obj,ax,ay,az,x,y,z);
func_80034E8C_35A8C(func_802161E8_675058);
}