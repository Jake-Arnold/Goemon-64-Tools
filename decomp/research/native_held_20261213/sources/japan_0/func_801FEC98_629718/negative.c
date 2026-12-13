typedef unsigned char Byte;
typedef void (*Step)(Byte *, void *);
#define F(p, o) (*(float *)((p) + (o)))
#define I(p, o) (*(int *)((p) + (o)))
extern Byte *D_80214600_63F080;
extern Byte *func_80034A48_35648(Step, int);
extern void func_80038838_39438(int);
extern void func_801FED54_6297D4(Byte *, void *);

void func_801FEC98_629718(void) {
    Byte *state = D_80214600_63F080;
    Byte *camera = (Byte *)(D_80214600_63F080+0xA0);
    Byte *extra = (Byte *)(D_80214600_63F080+0x178);

    state[0x2C0] = 1;
    state[0x2C1] = 0;
    state[0x2C2] = 1;
    state[0x2C3] = 0;
    I(state, 0x1EC) = 11;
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
    func_80038838_39438(96);
    I(func_80034A48_35648(func_801FED54_6297D4, 0), 0x90) = 0;
}
