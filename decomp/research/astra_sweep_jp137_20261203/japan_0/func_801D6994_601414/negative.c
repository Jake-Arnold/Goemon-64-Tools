typedef struct { char p[12]; float x,y,z;} Src; typedef struct {char p[0x178]; Src src;} Base;typedef struct {char p[8];float x,y,z;} Dst;extern Base *D_80214600_63F080; extern float D_80212968_63D3E8;
void func_801D6994_601414(int unused,Dst *d){
*(volatile int *)0x80000000=1;
{Src *s=&D_80214600_63F080->src;d->x=s->x;d->y=s->y-400.0f;d->z=s->z-D_80212968_63D3E8;}}
