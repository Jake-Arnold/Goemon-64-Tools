typedef struct {int i,j;float time,x,tx,dx;char pad[12];float z,tz,dz;char pad2[12]; short angle;} Work; typedef struct{char header[0x5c];Work work;}Scene;extern int func_800040A8_4CA8(float,float);
void func_8021F000_6889E0(Scene *obj,float x,float z){ Work *w=&obj->work;float delta;
w->tx=x;
w->tz=z;
delta=w->tx<w->x?-(w->tx-w->x):w->tx-w->x;
w->dx=delta/w->time;
delta=w->tz<w->z?-(w->tz-w->z):w->tz-w->z;
w->dz=delta/w->time;
w->angle=func_800040A8_4CA8(w->tx-w->x,w->tz-w->z)&0x3ff;
}