typedef unsigned char Byte;
typedef void (*Step)(Byte *, void *);
#define F(p, o) (*(float *)((p) + (o)))
#define I(p, o) (*(int *)((p) + (o)))
#define P(p, o) (*(Byte **)((p) + (o)))
extern Byte *D_8020EED0_63A2B0;
extern Byte *func_80034DD8_359D8(Step, int);
extern void func_80034EF8_35AF8(Byte *);
extern void func_80038BC8_397C8(int);
extern void func_80207F4C_63332C(Byte *, void *);

void func_80207E7C_63325C(void) {
    Byte *state = D_8020EED0_63A2B0;
    Byte *camera = (Byte *)((unsigned)D_8020EED0_63A2B0 + 0xA0);

    state[0x2C0] = 1;
    state[0x2C1] = 0;
    state[0x2C2] = 1;
    state[0x2C3] = 0;
    I(state, 0x1EC) = 11;
    I(state, 0x1F0) = 54;
    I(state, 0x1F4) = 310;
    I(state, 0x1F8) = 184;
    F(camera, 0xC) = 0.0f;
    F(camera, 0x10) = 300.0f;
    F(camera, 0x14) = -1000.0f;
    F(camera, 0x0) = 500.0f;
    F(camera, 0x4) = -100.0f;
    F(camera, 0x8) = 0.0f;
    *(short *)(camera + 0x1A) = 0x1380;
    func_80034EF8_35AF8(P(D_8020EED0_63A2B0, 0x1D4));
    func_80034DD8_359D8(func_80207F4C_63332C, 0);
    P(D_8020EED0_63A2B0, 0x1D4) = 0;
    func_80038BC8_397C8(9);
}
