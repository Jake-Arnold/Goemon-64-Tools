typedef unsigned char Byte;
typedef void (*Step)(Byte *, void *);
#define F(p, o) (*(float *)((p) + (o)))
#define I(p, o) (*(int *)((p) + (o)))
extern Byte *D_80214600_63F080;
extern Byte *func_80034A48_35648(Step, int);
extern void func_80038838_39438(int);
extern void func_801F2D08_61D788(Byte *, void *);

void func_801F434C_61EDCC(void) {
    Byte *state = D_80214600_63F080;
    Byte *camera = (Byte *)((unsigned)D_80214600_63F080 + 0xA0);

    state[0x2C0] = 1;
    state[0x2C1] = 0;
    state[0x2C2] = 1;
    state[0x2C3] = 0;
    I(state, 0x1EC) = 11;
    I(state, 0x1F0) = 119;
    I(state, 0x1F4) = 310;
    I(state, 0x1F8) = 119;
    F(camera, 0xC) = 0.0f;
    F(camera, 0x10) = -140.0f;
    F(camera, 0x14) = -500.0f;
    F(camera, 0x0) = 60.0f;
    F(camera, 0x4) = -130.0f;
    F(camera, 0x8) = -420.0f;
    func_80038838_39438(283);
    func_80034A48_35648(func_801F2D08_61D788, 0);
}
