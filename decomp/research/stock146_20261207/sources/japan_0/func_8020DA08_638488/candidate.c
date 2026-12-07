typedef unsigned char U8;
typedef unsigned short U16;
typedef struct { U8 p[0x2C1]; U8 stage; } Scene;
typedef struct { U8 p[0x7C]; int counter; U8 q[0x94-0x80]; float alpha; } Actor;
extern Scene *D_80214600_63F080;
extern void func_80038838_39438(int);
extern void func_801D6CEC_60176C(int,int,int,U16,int);
extern void func_80034E8C_35A8C(void (*)(void));
extern void func_8020DB70_6385F0(void);
void func_8020DA08_638488(Actor *s, int unused) {
if (s->counter==0) { func_80038838_39438(264); func_80038838_39438(7); D_80214600_63F080->stage=2; }
s->counter--;
if (s->counter<0) {
s->alpha+=2.0f;
func_801D6CEC_60176C(255,255,255,(U16)(unsigned int)(255.0f <= s->alpha ? 255.0f : s->alpha),11);
if (s->alpha>350.0f) func_80034E8C_35A8C(func_8020DB70_6385F0);
}
}
