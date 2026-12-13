typedef unsigned char Byte;
typedef unsigned short Angle;
typedef void (*Step)(Byte *, Byte *);
#define F(p, o) (*(float *)((p)+(o)))
#define I(p, o) (*(int *)((p)+(o)))
extern void func_80034E8C_35A8C(Step);
extern void func_80038838_39438(int);
extern Byte *D_80214600_63F080;
extern void func_801D8DE4_603864(Byte *);
extern void func_801E05E8_60B068(Byte *);
extern void func_801E0314_60AD94(Byte *,Byte *);
extern void func_801E0450_60AED0(Byte *,Byte *);

void func_801E021C_60AC9C(Byte *self, Byte *data) {
    Byte *sub = (Byte *)((unsigned)D_80214600_63F080 + 0x140);
    Byte *g = D_80214600_63F080;
    func_801E05E8_60B068(self);
    if (I(self,0x7C)-- < 0) {
        if (I(self,0xA0)) {
            I(self,0xC8) -= 36;
            F(g,4) -= 36.0f;
            sub[2] = 22;
            self[0x30] = 2;
            self[0x4C] = 80;
            func_801D8DE4_603864(self);
            F(self,0x74) = 0.0f;
            F(self,0x78) = 0.0f;
            F(self,0xD0) = 0.0f;
            F(self,0xD4) = 0.0f;
            F(self,0xD8) = 0.0f;
            F(self,0x70) = 3.0f;
            func_80038838_39438(554);
            func_80034E8C_35A8C(func_801E0314_60AD94);
        } else {
            func_80034E8C_35A8C(func_801E0450_60AED0);
        }
    }
}
