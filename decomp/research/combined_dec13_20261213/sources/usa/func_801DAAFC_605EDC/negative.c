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
extern Byte *D_8020EED0_63A2B0;
extern void func_801D36C4_5FEAA4(Byte *);
extern void func_801DAEC8_6062A8(Byte *);
extern void func_801DABF4_605FD4(Byte *,Byte *);
extern void func_801DAD30_606110(Byte *,Byte *);

void func_801DAAFC_605EDC(Byte *self, Byte *data) {
    Byte *sub = (Byte *)((unsigned)D_8020EED0_63A2B0 + 0x140);
    Byte *g = D_8020EED0_63A2B0;
    func_801DAEC8_6062A8(self);
    if (I(self,0x7C)-- < 0) {
        if (I(self,0xA0)) {
            I(self,0xC8) -= 36;
            F(g,4) -= 36.0f;
            sub[2] = 22;
            self[0x30] = 2;
            self[0x4C] = 80;
            func_801D36C4_5FEAA4(self);
            F(self,0x74) = 0.0f;
            F(self,0x78) = 0.0f;
            F(self,0xD0) = 0.0f;
            F(self,0xD4) = 0.0f;
            F(self,0xD8) = 0.0f;
            F(self,0x70) = 3.0f;
            func_80038BC8_397C8(554);
            func_8003521C_35E1C(func_801DABF4_605FD4);
        } else {
            func_8003521C_35E1C(func_801DAD30_606110);
        }
    }
}
