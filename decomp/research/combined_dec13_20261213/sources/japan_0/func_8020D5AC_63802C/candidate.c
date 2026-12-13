typedef unsigned char Byte;
typedef void (*Step)(Byte *, void *);
#define F(p, o) (*(float *)((p) + (o)))
#define I(p, o) (*(int *)((p) + (o)))
#define P(p, o) (*(Byte **)((p) + (o)))
extern Byte *D_80214600_63F080;
extern Byte *func_80034A48_35648(Step, int);
extern void func_80034B68_35768(Byte *);
extern void func_80038838_39438(int);
extern void func_8020D67C_6380FC(Byte *, void *);

void func_8020D5AC_63802C(void) {
    Byte *state = D_80214600_63F080;
    Byte *camera = (Byte *)((unsigned)D_80214600_63F080 + 0xA0);

    state[0x2C0] = 1;
    state[0x2C1] = 0;
    state[0x2C2] = 1;
    state[0x2C3] = 0;
    I(state, 0x1EC) = 10;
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
    func_80034B68_35768(P(D_80214600_63F080, 0x1D4));
    func_80034A48_35648(func_8020D67C_6380FC, 0);
    P(D_80214600_63F080, 0x1D4) = 0;
    func_80038838_39438(9);
}
