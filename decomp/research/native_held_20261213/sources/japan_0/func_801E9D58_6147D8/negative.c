typedef unsigned char Byte;
typedef void (*Step)(Byte *, void *);
#define F(p, o) (*(float *)((p) + (o)))
#define I(p, o) (*(int *)((p) + (o)))
extern Byte *D_80214600_63F080;
extern Byte *func_80034A48_35648(Step, int);
extern void func_801E8AD4_613554(unsigned char);
extern void func_80038838_39438(int);
extern void func_801E9E2C_6148AC(Byte *, void *);

void func_801E9D58_6147D8(void) {
    Byte *state = D_80214600_63F080;
    Byte *camera = (Byte *)((unsigned)D_80214600_63F080 + 0xA0);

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
    func_801E8AD4_613554(1);
    func_80038838_39438(67);
    func_80034A48_35648(func_801E9E2C_6148AC, 0);
}
