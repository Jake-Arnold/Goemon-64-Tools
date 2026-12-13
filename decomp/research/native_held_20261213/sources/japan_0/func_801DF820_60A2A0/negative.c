typedef unsigned char Byte;
typedef unsigned short Angle;
typedef void (*Step)(Byte *, Byte *);
#define F(p, o) (*(float *)((p)+(o)))
#define H(p, o) (*(Angle *)((p)+(o)))
#define I(p, o) (*(int *)((p)+(o)))
#define P(p, o) (*(Byte **)((p)+(o)))
extern void func_80034E8C_35A8C(Step);
extern void func_8000E15C_ED5C(float,float,float,float,Byte *);
extern float func_801DFAEC_60A56C(Byte *,Byte *);
extern void func_8000E5C8_F1C8(Angle,Angle,Angle,float *,float *,float *);
extern void func_801DB8BC_60633C(Byte *);
extern void func_801DF918_60A398(Byte *,Byte *);

void func_801DF820_60A2A0(Byte *self, Byte *unused) {
    Byte *target = P(self,0x90);
    Byte *pos = P(target,0x18);
    int spare;
    float x,y,z;
    x = 0.0f;
    y = 0.0f;
    z = F(pos, 0x24) * 980.0f;
    func_8000E5C8_F1C8(H(pos,0x14),H(pos,0x16),H(pos,0x18),&x,&y,&z);
    func_8000E15C_ED5C(45.0f, F(pos, 8)+x, F(pos, 12)+y, F(pos, 16)+z,self);
    func_801DB8BC_60633C(self);
    if (func_801DFAEC_60A56C(self, P(self, 0x90)) < 61.0f) {
        target = P(self,0x90);
        I(target,0x84) = 0;
        func_80034E8C_35A8C(func_801DF918_60A398);
    }
}
