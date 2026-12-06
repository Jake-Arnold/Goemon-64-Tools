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

extern float func_8001B5AC_1C1AC(Model*);

extern float D_8022B108_694AE8;

extern float D_8022B10C_694AEC;

extern char func_08003938_6D2A18[];

extern char func_08003E6C_6B710C[];

void func_802259DC_68F3BC(Scene *scene,int action){Work *w=&scene->work;
 Model *m=scene->model;

switch(action){case 7:
w->mode=0;

w->speed=D_8022B108_694AE8;

m->data=((unsigned)(func_08003938_6D2A18 + 0x78)+0x10000000);

m->frame=func_8001B5AC_1C1AC(m)-1.0f;
return;
case 6:
w->mode=0;

w->speed=D_8022B10C_694AEC;

m->data=((unsigned)(func_08003E6C_6B710C + 0x4)+0x10000000);

m->frame=func_8001B5AC_1C1AC(m)-1.0f;
return;
}m->frame=0.0f;
}