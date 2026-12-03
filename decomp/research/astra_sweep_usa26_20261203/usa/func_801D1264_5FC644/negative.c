typedef struct { char p[12]; float x,y,z;} Src; typedef struct {char p[0x178]; Src src;} Base;typedef struct {char p[8];float x,y,z;} Dst;extern Base *D_8020EED0_63A2B0; extern float D_8020D238_638618;
void func_801D1264_5FC644(int unused,Dst *d){
*(volatile int *)0x80000000=1;
{Src *s=&D_8020EED0_63A2B0->src;d->x=s->x;d->y=s->y-400.0f;d->z=s->z-D_8020D238_638618;}}
