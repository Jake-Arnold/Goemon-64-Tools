typedef struct { char h[0xd0];
 unsigned char phase;
 } Parent;

typedef struct { char h[0x8a];
 unsigned short timer;
 char gap[0x50];
 Parent *parent;
 } Actor;

typedef struct { char h[0x14];
 short pitch;
 } Transform;

extern char func_8021B988_5D6E58[];
extern char func_80034ED4_35AD4[];
void func_0800488C_6C3FDC(Actor*self,Transform*m){
Parent *parent=self->parent;
int phase=parent->phase;
if(phase==0){m->pitch=75;
if(!((int (*)(Actor *,float,float,float,float))func_8021B988_5D6E58)(self,-40.0f,-154.0f,160.0f,2.0f)) ((void (*)(void))func_80034ED4_35AD4)();
} else if(phase==1){m->pitch=75;
if(!((int (*)(Actor *,float,float,float,float))func_8021B988_5D6E58)(self,-40.0f,-167.0f,160.0f,4.0f)) ((void (*)(void))func_80034ED4_35AD4)();
} else if(phase==2){m->pitch=0;
if(self->timer--)return;
((void (*)(void))func_80034ED4_35AD4)();} }