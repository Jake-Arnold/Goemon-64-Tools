typedef unsigned char Byte;
typedef void (*Step)(Byte *, void *);
#define F(p, o) (*(float *)((p) + (o)))
#define I(p, o) (*(int *)((p) + (o)))
extern Byte *D_80214600_63F080;
extern Byte *func_80034A48_35648(Step, int);
extern void func_8020DE34_6388B4(Byte *, void *);

void func_8020DC40_6386C0(void) {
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
    F(camera, 0x10) = 0.0f;
    F(camera, 0x14) = -500.0f;
    F(camera, 0x0) = 0.0f;
    F(camera, 0x4) = 23.0f;
    F(camera, 0x8) = -450.0f;
    *(short *)(camera + 0x1A) = 0x1380;
    func_80034A48_35648(func_8020DE34_6388B4, 0);
}
