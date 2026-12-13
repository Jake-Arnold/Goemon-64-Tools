typedef unsigned char Byte;
typedef void (*Step)(Byte *, Byte *);
#define F(p,o) (*(float *)((p)+(o)))
#define I(p,o) (*(int *)((p)+(o)))
#define H(p,o) (*(short *)((p)+(o)))
extern void func_80034E8C_35A8C(Step);
extern void func_801D8910_603390(Byte *, float);
extern int func_801D8838_6032B8(Byte *, float, float);
extern void func_801F0950_61B3D0(Byte *, int);
extern void func_801EC510_616F90(Byte *, Byte *);

void func_801EC430_616EB0(Byte *actor, Byte *pos) {
    func_801D8910_603390(actor, 80.0f);
    if (func_801D8838_6032B8(pos, 80.0f, 21.0f))
        func_801F0950_61B3D0(actor, 1);
    if (F(pos, 0x28) >= 22.0) {
        F(pos, 0x28) = 22.0f;
        I(actor, 0x7C) = 10;
        func_80034E8C_35A8C(func_801EC510_616F90);
    }
    I(actor, 0x94) -= 4;
    if (I(actor, 0x94) < 0)
        I(actor, 0x94) = 0;
    H(pos, 0x14) = I(actor, 0x90) + I(actor, 0x94);
    I(actor, 0x9C) += 4;
    if (I(actor, 0x9C) >= 40)
        I(actor, 0x9C) = 40;
    H(pos, 0x16) = I(actor, 0x98) + I(actor, 0x9C);
}
