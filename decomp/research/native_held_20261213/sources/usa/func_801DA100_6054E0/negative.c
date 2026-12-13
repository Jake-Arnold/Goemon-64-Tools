typedef unsigned char Byte;
typedef unsigned short Angle;
typedef void (*Step)(Byte *, Byte *);
#define F(p, o) (*(float *)((p)+(o)))
#define H(p, o) (*(Angle *)((p)+(o)))
#define I(p, o) (*(int *)((p)+(o)))
#define P(p, o) (*(Byte **)((p)+(o)))
extern void func_8003521C_35E1C(Step);
extern void func_80038BC8_397C8(int);
extern void func_8000E39C_EF9C(float,float,float,float,Byte *);
extern float func_801DA3CC_6057AC(Byte *,Byte *);
extern void func_8000E808_F408(Angle,Angle,Angle,float *,float *,float *);
extern void func_801D619C_60157C(Byte *);
extern void func_801DA1F8_6055D8(Byte *,Byte *);

void func_801DA100_6054E0(Byte *self, Byte *unused) {
    Byte *target = P(self,0x90);
    Byte *pos = P(target,0x18);
    int spare;
    float x,y,z;
    x = 0.0f;
    y = 0.0f;
    z = F(pos, 0x24) * 980.0f;
    func_8000E808_F408(H(pos,0x14),H(pos,0x16),H(pos,0x18),&x,&y,&z);
    func_8000E39C_EF9C(45.0f, F(pos, 8)+x, F(pos, 12)+y, F(pos, 16)+z,self);
    func_801D619C_60157C(self);
    if (func_801DA3CC_6057AC(self, P(self, 0x90)) < 61.0f) {
        target = P(self,0x90);
        I(target,0x84) = 0;
        func_8003521C_35E1C(func_801DA1F8_6055D8);
    }
}
