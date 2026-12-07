typedef struct {char p[8];
float x,y,z;
 unsigned short rx,ry,rz;
char p2[14];
float frame;
unsigned data;
} Model;

typedef struct {unsigned char mode,flag;
char pad[2];
float speed;
char p[0x28];
short counter;
}Work;
typedef struct{char pad[0x18];
 Model *model;
char p[0x40];
Work work;
} Scene;

extern float func_8001B13C_1BD3C(Model*);

extern float D_8022FEE8_6995D8;

extern float D_8022FEEC_6995DC;

extern char func_0800399C_6BB71C[];

extern char func_08003E18_6D0A98[];

void func_8022A7BC_693EAC(Scene *scene,int action){Work *w=&scene->work;
 Model *m=scene->model;

switch(action){case 7:
w->mode=0;

w->speed=D_8022FEE8_6995D8;

m->data=((unsigned)(func_0800399C_6BB71C + 0x14)+0x10000000);

m->frame=func_8001B13C_1BD3C(m)-2.0f;
return;
case 6:
w->mode=0;

w->speed=D_8022FEEC_6995DC;

m->data=((unsigned)(func_08003E18_6D0A98 + 0x58)+0x10000000);

m->frame=func_8001B13C_1BD3C(m)-2.0f;
return;
}m->frame=0.0f;
}