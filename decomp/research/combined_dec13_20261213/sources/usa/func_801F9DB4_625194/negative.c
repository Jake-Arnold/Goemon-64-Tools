typedef unsigned char Byte;
typedef void (*Step)(Byte *, void *);
#define F(p, o) (*(float *)((p) + (o)))
#define I(p, o) (*(int *)((p) + (o)))
#define P(p, o) (*(Byte **)((p) + (o)))
extern Byte *D_8020EED0_63A2B0;
extern Byte *func_80034DD8_359D8(Step, int);
extern void func_80034EF8_35AF8(Byte *);
extern void func_8003522C_35E2C(Byte *, Step);
extern void func_80038BC8_397C8(int);
extern void func_801F9EAC_62528C(Byte *, void *);
extern void func_801EF958_61AD38(Byte *, void *);

void func_801F9DB4_625194(void) {
    Byte *state = D_8020EED0_63A2B0;
    Byte *anchor = P(D_8020EED0_63A2B0, 0x1D8);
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
    func_80034EF8_35AF8(P(D_8020EED0_63A2B0, 0x1DC));
    func_80034EF8_35AF8(P(D_8020EED0_63A2B0, 0x1D4));
    func_80034DD8_359D8(func_801F9EAC_62528C, 0);
    P(D_8020EED0_63A2B0, 0x1D4) = 0;
    func_8003522C_35E2C(P(state, 0x1D8), func_801EF958_61AD38);
    func_80038BC8_397C8(8);
}
