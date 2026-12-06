typedef unsigned char U8;
typedef unsigned short U16;
typedef struct { U8 p[0x2C1]; U8 stage; } Scene;
typedef struct { U8 p[0x7C]; int counter; U8 q[0x94-0x80]; float alpha; } Actor;
extern Scene *D_8020EED0_63A2B0;
extern void func_80038BC8_397C8(int);
extern void func_801D15BC_5FC99C(int,int,int,U16,int);
extern void func_8003521C_35E1C(void (*)(void));
extern void func_80208440_633820(void);
void func_802082D8_6336B8(Actor *s, int unused) {
if (s->counter==0) { func_80038BC8_397C8(264); func_80038BC8_397C8(7); D_8020EED0_63A2B0->stage=2; }
s->counter--;
if (s->counter<0) {
s->alpha+=2.0f;
func_801D15BC_5FC99C(255,255,255,(U16)(unsigned int)(255.0f <= s->alpha ? 255.0f : s->alpha),11);
if (s->alpha>350.0f) func_8003521C_35E1C(func_80208440_633820);
}
}
