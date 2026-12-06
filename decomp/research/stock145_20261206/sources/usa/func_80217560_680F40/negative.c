typedef struct {char p[8];float x,y,z; unsigned short rx,ry,rz;char p2[14];float frame;unsigned data;} Model;
typedef struct {unsigned char mode,flag;char pad[2];float speed;char p[0x28];short counter;}Work;typedef struct{char pad[0x18]; Model *model;char p[0x40];Work work;} Scene;
extern float func_8001B5AC_1C1AC(Model*);
extern void func_80217658_681038(Scene*,int);
void func_80217560_680F40(Scene *scene,Model *m){Work *w=&scene->work;float last;
m->frame+=w->speed;
last=func_8001B5AC_1C1AC(m)-2.0f;
if(m->frame>last){
if(w->mode==7)func_80217658_681038(scene,1);
else if(w->mode==8)func_80217658_681038(scene,7);
else if(w->mode==1)m->frame=0.0f;else m->frame=last;
}else if(m->frame<0.0f){if(w->mode==1)m->frame=last;else m->frame=0.0f;}
}