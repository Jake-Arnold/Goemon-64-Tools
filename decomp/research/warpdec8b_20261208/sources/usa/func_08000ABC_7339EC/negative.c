typedef unsigned int u32; typedef float f32; typedef short s16;
typedef struct {unsigned char pad[8]; float rate,angle; int ticks;} CameraStep;
extern char *D_801FC60C_5B851C, *D_801FC604_5B8514;
#define A (*(s16*)(D_801FC60C_5B851C + 0x16))
#define B (*(s16*)(D_801FC604_5B8514 + 0x94))
void func_08000ABC_7339EC(char *actor,int unused) {
CameraStep *c; u32 value;
c=(CameraStep*)(actor+0x5c);
if (*(int*)(actor+0x6c)) {
c->angle += c->rate;
if (c->angle >=1024.0f) c->angle -= 1024.0f; else if(c->angle<0.0f) c->angle+=1024.0f;
c->ticks -= 2;
value=(unsigned short)c->angle; A=value; B=value;
}
}
