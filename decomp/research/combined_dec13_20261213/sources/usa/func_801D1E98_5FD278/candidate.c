typedef unsigned char Byte;
typedef void (*Step)(Byte *, void *);
#define F(p, o) (*(float *)((p) + (o)))
#define I(p, o) (*(int *)((p) + (o)))
#define P(p, o) (*(Byte **)((p) + (o)))
extern Byte *D_8020EED0_63A2B0;
extern Byte *func_80034E08_35A08(Byte *, Step, int);
extern void func_801D1F4C_5FD32C(Byte *, void *);

void func_801D1E98_5FD278(void) {
    Byte *state = D_8020EED0_63A2B0;
    Byte *camera = (Byte *)((unsigned)D_8020EED0_63A2B0 + 0xA0);

    Byte *actor;
    Byte *sub;
    state[0x2C0] = 1;
    state[0x2C1] = 0;
    state[0x2C2] = 1;
    state[0x2C3] = 0;
    I(state, 0x1EC) = 10;
    I(state, 0x1F0) = 54;
    I(state, 0x1F4) = 310;
    I(state, 0x1F8) = 184;
    F(camera, 0x0) = -40.0f;
    F(camera, 0xC) = 0.0f;
    F(camera, 0x10) = 0.0f;
    F(camera, 0x14) = 0.0f;
    F(camera, 0x4) = -10.0f;
    F(camera, 0x8) = 70.0f;
    actor = func_80034E08_35A08(P(state, 0x1C0), func_801D1F4C_5FD32C, 0);
    if (actor) {
        sub = P(actor, 0x18);
        sub[5] = 5;
    }
}
