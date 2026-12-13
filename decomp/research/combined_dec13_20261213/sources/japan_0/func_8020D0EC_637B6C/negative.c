typedef unsigned char Byte;
typedef void (*Step)(Byte *, void *);
#define F(p, o) (*(float *)((p) + (o)))
#define I(p, o) (*(int *)((p) + (o)))
extern Byte *D_80214600_63F080;
extern Byte *func_80034A48_35648(Step, int);
extern float D_802145C8_63F048;
extern void func_80038838_39438(int);
extern void func_8020D19C_637C1C(Byte *, void *);

void func_8020D0EC_637B6C(void) {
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
    F(camera, 0x10) = -10.0f;
    F(camera, 0x14) = -500.0f;
    F(camera, 0x0) = 30.0f;
    F(camera, 0x4) = -30.0f;
    F(camera, 0x8) = D_802145C8_63F048;
    func_80038838_39438(336);
    func_80034A48_35648(func_8020D19C_637C1C, 0);
}
