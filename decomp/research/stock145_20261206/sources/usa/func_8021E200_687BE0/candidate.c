typedef struct {char p[8];float x,y,z; unsigned short rx,ry,rz;char p2[14];float frame;unsigned data;} Model;
typedef struct{int pad;float x,y,z,target,step;}Work;typedef struct{char h[0x5c];Work work;}Scene;extern double D_8022AD40_694720;
void func_8021E200_687BE0(Scene *scene,Model *m){Work*w=&scene->work;
if(w->step>D_8022AD40_694720){
if((w->target<w->y?-(w->target-w->y):w->target-w->y)<w->step){w->y=w->target;w->step=0.0f;}else if(w->target<w->y)w->y-=w->step;else w->y+=w->step;
}
m->x=w->x; m->y=w->y; m->z=w->z;
}