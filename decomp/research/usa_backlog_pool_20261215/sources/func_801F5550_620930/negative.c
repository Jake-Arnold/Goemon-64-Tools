typedef unsigned char Byte;
typedef void (*Step)(Byte *, Byte *);
#define F(p,o) (*(float *)((p)+(o)))
#define I(p,o) (*(int *)((p)+(o)))
extern void func_8003521C_35E1C(Step);
extern Byte *D_8020EED0_63A2B0;
extern int func_801D3A18_5FEDF8(void);
extern void func_801EF924_61AD04(Byte *, Byte *);
extern void func_801F5638_620A18(Byte *, Byte *);

extern void func_801F76D0_622AB0(Byte *, Byte *);

void func_801F5550_620930(Byte *actor, Byte *pos) {
    func_801F76D0_622AB0(actor, pos);
    if (F(pos, 0x28) < F(pos, 0x94) - 1.0f) {
        F(pos, 0x28) += F(pos, 0x94) / 50.0;
        if (F(pos, 0x28) >= F(pos, 0x94) - 1.0f) {
            F(pos, 0x28) = F(pos, 0x94) - 1.0f;
            I(actor, 0x7C) = 0;
        }
    } else if (I(actor, 0x7C)-- <= 0) {
        F(pos, 0x28) = 7.0f;
        if (func_801D3A18_5FEDF8()) {
            D_8020EED0_63A2B0[0x2C4] = 1;
            func_8003521C_35E1C(func_801EF924_61AD04);
        } else {
            func_8003521C_35E1C(func_801F5638_620A18);
        }
    }
}
