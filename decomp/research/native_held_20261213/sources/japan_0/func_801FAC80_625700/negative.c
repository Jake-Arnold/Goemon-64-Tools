typedef unsigned char Byte;
typedef void (*Step)(Byte *, Byte *);
#define F(p,o) (*(float *)((p)+(o)))
#define I(p,o) (*(int *)((p)+(o)))
extern void func_80034E8C_35A8C(Step);
extern Byte *D_80214600_63F080;
extern int func_801D9138_603BB8(void);
extern void func_801F5054_61FAD4(Byte *, Byte *);
extern void func_801FAD68_6257E8(Byte *, Byte *);

extern void func_801FCE00_627880(Byte *, Byte *);

void func_801FAC80_625700(Byte *actor, Byte *pos) {
    func_801FCE00_627880(actor, pos);
    if (F(pos, 0x28) < F(pos, 0x94) - 1.0f) {
        F(pos, 0x28) += F(pos, 0x94) / 50.0;
        if (F(pos, 0x28) >= F(pos, 0x94) - 1.0f) {
            F(pos, 0x28) = F(pos, 0x94) - 1.0f;
            I(actor, 0x7C) = 0;
        }
    } else if (I(actor, 0x7C)-- <= 0) {
        F(pos, 0x28) = 7.0f;
        if (func_801D9138_603BB8()) {
            D_80214600_63F080[0x2C4] = 1;
            func_80034E8C_35A8C(func_801F5054_61FAD4);
        } else {
            func_80034E8C_35A8C(func_801FAD68_6257E8);
        }
    }
}
