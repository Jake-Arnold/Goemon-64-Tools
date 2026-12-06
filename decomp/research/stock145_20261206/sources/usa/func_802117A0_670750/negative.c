typedef struct {void *old,*actor; int unk; void* child;char gap[0x1c]; void *target; int pad; int a,b,c;} Work;typedef struct{char header[0x5c];Work work;} Scene;
extern void func_80034EF8_35AF8(void*), func_8020E838_66D7E8(void*), func_8020F6CC_66E67C(void*,int,float*,float*,float*), func_8020F734_66E6E4(int,int,int,float*,float*,float*);
extern void *func_80210F88_66FF38(Scene*,float,float,float,float,float,float); extern void func_802113C8_670378(Scene*,int); extern void func_8003521C_35E1C(void(*)(Scene*,int));
void func_802117A0_670750(Scene *obj,int kind){Work *w=&obj->work;float x,y,z,ax,ay,az;
if(w->old){func_80034EF8_35AF8(w->old); w->old=0;}
func_8020E838_66D7E8(w->actor);
func_8020F6CC_66E67C(w->target,1,&x,&y,&z);
func_8020F734_66E6E4(w->a,w->b,w->c,&ax,&ay,&az);
w->child=func_80210F88_66FF38(obj,ax,ay,az,x,y,z);
func_8003521C_35E1C(func_802113C8_670378);
}