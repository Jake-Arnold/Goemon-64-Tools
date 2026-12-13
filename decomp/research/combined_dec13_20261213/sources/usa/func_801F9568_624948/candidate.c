typedef unsigned char Byte;
typedef void (*Step)(Byte *, void *);
#define F(p, o) (*(float *)((p) + (o)))
#define I(p, o) (*(int *)((p) + (o)))
#define P(p, o) (*(Byte **)((p) + (o)))
extern Byte *D_8020EED0_63A2B0;
extern Byte *func_80034DD8_359D8(Step, int);
extern void func_80038BC8_397C8(int);
extern void func_801F9624_624A04(Byte *, void *);

void func_801F9568_624948(void) {
    Byte *state = D_8020EED0_63A2B0;
    Byte *camera = (Byte *)(D_8020EED0_63A2B0+0xA0);
    Byte *extra = (Byte *)(D_8020EED0_63A2B0+0x178);

    state[0x2C0] = 1;
    state[0x2C1] = 0;
    state[0x2C2] = 1;
    state[0x2C3] = 0;
    I(state, 0x1EC) = 10;
    I(state, 0x1F0) = 119;
    I(state, 0x1F4) = 310;
    I(state, 0x1F8) = 119;
    F(camera, 0xC) = -30.0f;
    F(camera, 0x10) = -10.0f;
    F(camera, 0x14) = -400.0f;
    F(camera, 0x0) = 0.0f;
    F(camera, 0x4) = 0.0f;
    F(camera, 0x8) = -200.0f;
    F(extra, 0x10) = 390.0f;
    func_80038BC8_397C8(96);
    I(func_80034DD8_359D8(func_801F9624_624A04, 0), 0x90) = 0;
}
