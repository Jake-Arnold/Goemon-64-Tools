typedef unsigned char Byte;
typedef void (*Step)(Byte *, void *);
#define F(p, o) (*(float *)((p) + (o)))
#define I(p, o) (*(int *)((p) + (o)))
#define P(p, o) (*(Byte **)((p) + (o)))
extern Byte *D_8020EED0_63A2B0;
extern Byte *func_80034DD8_359D8(Step, int);
extern void func_80038BC8_397C8(int);
extern void func_801ED5D8_6189B8(Byte *, void *);

void func_801EEC1C_619FFC(void) {
    Byte *state = D_8020EED0_63A2B0;
    Byte *camera = (Byte *)((unsigned)D_8020EED0_63A2B0 + 0xA0);

    state[0x2C0] = 1;
    state[0x2C1] = 0;
    state[0x2C2] = 1;
    state[0x2C3] = 0;
    I(state, 0x1EC) = 10;
    I(state, 0x1F0) = 119;
    I(state, 0x1F4) = 310;
    I(state, 0x1F8) = 119;
    F(camera, 0xC) = 0.0f;
    F(camera, 0x10) = -140.0f;
    F(camera, 0x14) = -500.0f;
    F(camera, 0x0) = 60.0f;
    F(camera, 0x4) = -130.0f;
    F(camera, 0x8) = -420.0f;
    func_80038BC8_397C8(283);
    func_80034DD8_359D8(func_801ED5D8_6189B8, 0);
}
