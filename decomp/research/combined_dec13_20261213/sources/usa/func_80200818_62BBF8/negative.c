typedef unsigned char Byte;
typedef void (*Step)(Byte *, Byte *);
#define F(p,o) (*(float *)((p)+(o)))
#define I(p,o) (*(int *)((p)+(o)))
#define H(p,o) (*(short *)((p)+(o)))
#define P(p,o) (*(Byte **)((p)+(o)))
extern void func_8003521C_35E1C(Step);
extern Byte *D_8020EED0_63A2B0;
extern Byte D_8020AE68_636248[], D_8020AF30_636310[];
extern void func_802008D0_62BCB0(Byte *, Byte *);

void func_80200818_62BBF8(Byte *actor, Byte *pos) {
    Byte *cmd = D_8020EED0_63A2B0 + 0x140;
    int offset = (I(D_8020EED0_63A2B0, 0x2C8) & 4) ? 3 : -3;
    F(pos, 8) = F(actor, 0x90) + offset;
    F(pos, 16) = F(actor, 0x94) + offset;
    P(pos, 0x30) = (I(D_8020EED0_63A2B0, 0x2C8) & 2) ? D_8020AE68_636248 : D_8020AF30_636310;
    if (cmd[14] == 10) {
        I(actor, 0x7C) = 81;
        func_8003521C_35E1C(func_802008D0_62BCB0);
    }
}
