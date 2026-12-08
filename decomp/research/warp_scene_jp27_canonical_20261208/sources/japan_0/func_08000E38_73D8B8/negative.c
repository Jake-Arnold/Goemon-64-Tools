typedef struct {int pad[2],view;float dx,dy,dz;int left,total;} Shake;
typedef struct {char reserve[0x5c]; Shake shake;} Actor;
extern char func_8001238C_12F8C,func_800123EC_12FEC,func_80012348_12F48,func_800123A8_12FA8;
typedef void (*ReadView)(int,float*,float*,float*);
typedef void (*SetView)(int,float,float,float);
void func_08000E38_73D8B8(Actor *actor, int unused) {
  
  Shake *s;
  float x,y,z, tx,ty,tz;
  
  s=&actor->shake;
  if (s->dx!=0.0f || s->dy!=0.0f || s->dz!=0.0f) {
    #define geteye ((ReadView)&func_8001238C_12F8C)
    #define getaim ((ReadView)&func_800123EC_12FEC)
    #define seteye ((SetView)&func_80012348_12F48)
    #define setaim ((SetView)&func_800123A8_12FA8)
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
