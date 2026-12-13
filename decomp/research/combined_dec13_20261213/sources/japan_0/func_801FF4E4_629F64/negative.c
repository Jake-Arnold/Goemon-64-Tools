typedef unsigned char Byte;
typedef void (*Step)(Byte *, void *);
#define F(p, o) (*(float *)((p) + (o)))
#define I(p, o) (*(int *)((p) + (o)))
#define P(p, o) (*(Byte **)((p) + (o)))
extern Byte *D_80214600_63F080;
extern Byte *func_80034A48_35648(Step, int);
extern void func_80034B68_35768(Byte *);
extern void func_80034E9C_35A9C(Byte *, Step);
extern void func_80038838_39438(int);
extern void func_801FF5DC_62A05C(Byte *, void *);
extern void func_801F5088_61FB08(Byte *, void *);

void func_801FF4E4_629F64(void) {
    Byte *state = D_80214600_63F080;
    Byte *anchor = P(D_80214600_63F080, 0x1D8);
    Byte *target = P(anchor, 0x18);
    Byte *camera = state + 0xA0;

    state[0x2C0] = 1;
    state[0x2C1] = 0;
    state[0x2C2] = 1;
    state[0x2C3] = 0;
    I(state, 0x1EC) = 11;
    I(state, 0x1F0) = 54;
    I(state, 0x1F4) = 310;
    I(state, 0x1F8) = 184;
    F(camera, 0xC) = F(target, 8);
    F(camera, 0x10) = F(target, 12) + 70.0f;
    F(camera, 0x14) = F(target, 16);
    F(camera, 0x0) = 0.0f;
    F(camera, 0x4) = 0.0f;
    F(camera, 0x8) = 0.0f;
    *(short *)(camera + 0x1A) = 0x1380;
    func_80034B68_35768(P(D_80214600_63F080, 0x1DC));
    func_80034B68_35768(P(D_80214600_63F080, 0x1D4));
    func_80034A48_35648(func_801FF5DC_62A05C, 0);
    P(D_80214600_63F080, 0x1D4) = 0;
    func_80034E9C_35A9C(P(state, 0x1D8), func_801F5088_61FB08);
    func_80038838_39438(8);
}
