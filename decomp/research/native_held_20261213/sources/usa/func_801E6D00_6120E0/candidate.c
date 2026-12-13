typedef unsigned char Byte;
typedef void (*Step)(Byte *, Byte *);
#define F(p,o) (*(float *)((p)+(o)))
#define I(p,o) (*(int *)((p)+(o)))
#define H(p,o) (*(short *)((p)+(o)))
#define P(p,o) (*(Byte **)((p)+(o)))
extern void func_8003521C_35E1C(Step);
extern Byte *D_80214600_63F080;
extern void func_801D31F0_5FE5D0(Byte *, float);
extern int func_801D3118_5FE4F8(Byte *, float, float);
extern void func_801EB220_616600(Byte *, int);
extern void func_801E6DE0_6121C0(Byte *, Byte *);

void func_801E6D00_6120E0(Byte *actor, Byte *pos) {
    func_801D31F0_5FE5D0(actor, 80.0f);
    if (func_801D3118_5FE4F8(pos, 80.0f, 21.0f))
        func_801EB220_616600(actor, 1);
    if (F(pos, 0x28) >= 22.0) {
        F(pos, 0x28) = 22.0f;
        I(actor, 0x7C) = 10;
        func_8003521C_35E1C(func_801E6DE0_6121C0);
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
