typedef struct {unsigned char stopped;char pad[3];float vx,vy,vz;} Work;typedef struct {char header[0x5c];Work work;} Scene;typedef struct {char pad[8];float x,y,z;} Part;extern double D_8022A8C0_6942A0;
void func_80213540_67CF20(Scene *obj, Part *part){ float two=2.0f;Work *w=&obj->work; float x=part->x, y=part->y,z=part->z;
if(!w->stopped){
w->vy+=D_8022A8C0_6942A0;
x+=w->vx;
y+=w->vy;
z+=w->vz;
if(y<0.0f){
w->vx = w->vx / two;
w->vy/=-2.0f;
w->vz = w->vz / two;
y=0.0f;
}}
part->x=x;
part->y=y;
part->z=z;
}