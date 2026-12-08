typedef struct {int pad[2],view;float dx,dy,dz;int left,total;} Shake;
typedef struct {char reserve[0x5c]; Shake shake;} Actor;
extern char func_800127FC_133FC,func_8001285C_1345C,func_800127B8_133B8,func_80012818_13418;
typedef void (*ReadView)(int,float*,float*,float*);
typedef void (*SetView)(int,float,float,float);
void func_08000F10_7395E0(Actor *actor, int unused) {
  
  Shake *s;
  float x,y,z, tx,ty,tz;
  
  s=&actor->shake;
  if (s->dx!=0.0f || s->dy!=0.0f || s->dz!=0.0f) {
    #define geteye ((ReadView)&func_800127FC_133FC)
    #define getaim ((ReadView)&func_8001285C_1345C)
    #define seteye ((SetView)&func_800127B8_133B8)
    #define setaim ((SetView)&func_80012818_13418)
    geteye(s->view,&x,&y,&z);
    getaim(s->view,&tx,&ty,&tz);
    seteye(s->view,s->dx-x,s->dy+y,s->dz+z);
    setaim(s->view,s->dx+tx,s->dy+ty,s->dz+tz);
    s->dx=-s->dx;
    s->dy=-s->dy;
    s->dz=-s->dz;
    if(s->left) {
       s->dx-=s->dx/s->total;
       s->dy-=s->dy/s->total;
       s->dz-=s->dz/s->total;
       if(!--s->left) s->dx=s->dy=s->dz=0.0f;
    }
  }
}
