typedef unsigned char Byte;
typedef void (*Step)(Byte *, Byte *);
#define F(p,o) (*(float *)((p)+(o)))
#define I(p,o) (*(int *)((p)+(o)))
#define H(p,o) (*(short *)((p)+(o)))
#define P(p,o) (*(Byte **)((p)+(o)))
extern void func_8003521C_35E1C(Step);
extern Byte *D_8020EED0_63A2B0;
extern void func_8000E630_F230(float, unsigned short, float *, float *);
extern void func_801EDD14_6190F4(Byte *, Byte *);
extern void func_801EE658_619A38(Byte *);

void func_801EDC3C_61901C(Byte *actor, Byte *pos) {
    int pad;
    Byte *camera = D_8020EED0_63A2B0 + 0xA0;
    float x;
    float z;
    if (--I(actor, 0x7C) <= 0) {
        if (++I(actor, 0x90) < 0x156)
            F(actor, 0x94) *= 1.0f;
        func_8000E630_F230(F(actor, 0x94), I(actor, 0x90), &x, &z);
        F(camera, 0) = x;
        F(camera, 8) = -500.0f + z;
        if (I(actor, 0x90) == 0x155) {
            I(actor, 0x7C) = 81;
            F(actor, 0x90) = 0.0f;
            F(actor, 0x94) = 0.0f;
            func_8003521C_35E1C(func_801EDD14_6190F4);
        }
    }
    func_801EE658_619A38(actor);
}
