typedef unsigned int u32; typedef float f32; typedef short s16;
typedef struct {unsigned char pad[8]; float rate,angle; int ticks;} CameraStep;
extern char *D_8020151C_5BD4EC, *D_80201514_5BD4E4;
#define A (*(s16*)(D_8020151C_5BD4EC + 0x16))
#define B (*(s16*)(D_80201514_5BD4E4 + 0x94))
void func_080007F4_73D274(char *actor,int unused) {
CameraStep *c; u32 value;
c=(CameraStep*)(actor+0x5c);
if (*(int*)(actor+0x6c)) {
c->angle += c->rate;
if (c->angle >=1024.0f) c->angle -= 1024.0f; else if(c->angle<0.0f) c->angle+=1024.0f;
c->ticks -= 2;
value=(unsigned short)c->angle; A=value; B=value;
}
}
