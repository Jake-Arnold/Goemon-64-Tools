typedef unsigned char Byte;
typedef void (*Step)(Byte *, void *);
#define F(p, o) (*(float *)((p) + (o)))
#define I(p, o) (*(int *)((p) + (o)))
#define P(p, o) (*(Byte **)((p) + (o)))
extern Byte *D_80214600_63F080;
extern Byte *func_80034A78_35678(Byte *, Step, int);
extern void func_801D767C_6020FC(Byte *, void *);

void func_801D75C8_602048(void) {
    Byte *state = D_80214600_63F080;
    Byte *camera = (Byte *)((unsigned)D_80214600_63F080 + 0xA0);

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
    actor = func_80034A78_35678(P(state, 0x1C0), func_801D767C_6020FC, 0);
    if (actor) {
        sub = P(actor, 0x18);
        sub[5] = 4;
    }
}
