typedef unsigned char Byte;
typedef void (*Step)(Byte *, void *);
#define F(p, o) (*(float *)((p) + (o)))
#define I(p, o) (*(int *)((p) + (o)))
#define P(p, o) (*(Byte **)((p) + (o)))
extern Byte *D_8020EED0_63A2B0;
extern Byte *func_80034DD8_359D8(Step, int);
extern void func_801E33A4_60E784(unsigned char);
extern void func_80038BC8_397C8(int);
extern void func_801E46FC_60FADC(Byte *, void *);

void func_801E4628_60FA08(void) {
    Byte *state = D_8020EED0_63A2B0;
    Byte *camera = (Byte *)((unsigned)D_8020EED0_63A2B0 + 0xA0);

    state[0x2C0] = 1;
    state[0x2C1] = 0;
    state[0x2C2] = 1;
    state[0x2C3] = 1;
    I(state, 0x1EC) = 11;
    I(state, 0x1F0) = 14;
    I(state, 0x1F4) = 310;
    I(state, 0x1F8) = 224;
    F(camera, 0xC) = 0.0f;
    F(camera, 0x10) = 0.0f;
    F(camera, 0x14) = -100.0f;
    F(camera, 0x0) = 0.0f;
    F(camera, 0x4) = 0.0f;
    F(camera, 0x8) = 0.0f;
    func_801E33A4_60E784(1);
    func_80038BC8_397C8(67);
    func_80034DD8_359D8(func_801E46FC_60FADC, 0);
}
