typedef unsigned char Byte;
typedef void (*Step)(Byte *, Byte *);
#define F(p,o) (*(float *)((p)+(o)))
#define I(p,o) (*(int *)((p)+(o)))
#define P(p,o) (*(Byte **)((p)+(o)))
extern void func_80034E8C_35A8C(Step);
extern Byte *D_80214600_63F080;
extern Byte D_80210598_63B018[], D_80210660_63B0E0[];
extern void func_80206000_630A80(Byte *, Byte *);

void func_80205F48_6309C8(Byte *actor, Byte *pos) {
    Byte *cmd = D_80214600_63F080 + 0x140;
    int offset = (I(D_80214600_63F080, 0x2C8) & 4) ? 3 : -3;
    F(pos, 8) = F(actor, 0x90) + offset;
    F(pos, 16) = F(actor, 0x94) + offset;
    P(pos, 0x30) = (I(D_80214600_63F080, 0x2C8) & 2) ? D_80210598_63B018 : D_80210660_63B0E0;
    if (cmd[14] == 10) {
        I(actor, 0x7C) = 81;
        func_80034E8C_35A8C(func_80206000_630A80);
    }
}
