typedef struct {char pad[0x28];float frame;}Model;typedef struct{int tag;float phase;char p[8];unsigned char vals[6]; char pad[6];float x,y,z;char p2[8];short counter;char p3[0x2a];Model *model;} Work;typedef struct{char h[0x5c];Work work;}Scene;
extern void func_80226B88_690568(Scene*,Model*);
extern Scene* func_80034E08_35A08(Scene*,void(*)(Scene*,Model*),int);
extern char func_08000000_6AC550[];extern void *D_8023D470_6A6E50;
extern char func_80014840_15440[];
extern void func_8022669C_69007C(void);
extern void func_80011A38_12638(Scene*,int);
Scene *func_80226D80_690760(Scene *owner,unsigned char a,unsigned char b,unsigned char c,unsigned char d,unsigned char e,unsigned char g){
Scene*s=func_80034E08_35A08(owner,func_80226B88_690568,0);
if(!s)return 0;
s->work.vals[0]=a;
s->work.vals[1]=b;
s->work.vals[2]=c;
s->work.vals[3]=d;
s->work.vals[4]=e;
s->work.vals[5]=g;
s->work.phase=0;
D_8023D470_6A6E50=((void *(*)(void*,int))func_80014840_15440)(func_08000000_6AC550,0x4e5);
func_8022669C_69007C();
func_80011A38_12638(s,9);
return s;
}