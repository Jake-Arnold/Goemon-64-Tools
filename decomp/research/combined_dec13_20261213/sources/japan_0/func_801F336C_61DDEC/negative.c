typedef unsigned char Byte;
typedef void (*Step)(Byte *, Byte *);
#define F(p,o) (*(float *)((p)+(o)))
#define I(p,o) (*(int *)((p)+(o)))
extern void func_80034E8C_35A8C(Step);
extern Byte *D_80214600_63F080;
extern void func_8000E3F0_EFF0(float, unsigned short, float *, float *);
extern void func_801F3444_61DEC4(Byte *, Byte *);
extern void func_801F3D88_61E808(Byte *);

void func_801F336C_61DDEC(Byte *actor, Byte *pos) {
    int pad;
    Byte *camera = D_80214600_63F080 + 0xA0;
    float x;
    float z;
    if (--I(actor, 0x7C) <= 0) {
        if (++I(actor, 0x90) < 0x156)
            F(actor, 0x94) *= 1.0f;
        func_8000E3F0_EFF0(F(actor, 0x94), I(actor, 0x90), &x, &z);
        F(camera, 0) = x;
        F(camera, 8) = -500.0f + z;
        if (I(actor, 0x90) == 0x155) {
            I(actor, 0x7C) = 81;
            F(actor, 0x90) = 0.0f;
            F(actor, 0x94) = 0.0f;
            func_80034E8C_35A8C(func_801F3444_61DEC4);
        }
    }
    func_801F3D88_61E808(actor);
}
