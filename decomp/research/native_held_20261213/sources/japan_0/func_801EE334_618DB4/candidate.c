typedef unsigned char Byte;
typedef void (*Step)(Byte *, Byte *);
#define F(p,o) (*(float *)((p)+(o)))
#define I(p,o) (*(int *)((p)+(o)))
extern void func_80034E8C_35A8C(Step);
extern Byte *D_80214600_63F080;
extern int func_801D9138_603BB8(void);
extern void func_801EA38C_614E0C(Byte *, Byte *);
extern void func_801EE40C_618E8C(Byte *, Byte *);

void func_801EE334_618DB4(Byte *actor, Byte *pos) {
    if (F(pos, 0x28) < F(pos, 0x94) - 1.0f) {
        F(pos, 0x28) += F(pos, 0x94) / 60.0;
        if (F(pos, 0x28) >= F(pos, 0x94) - 1.0f) {
            F(pos, 0x28) = F(pos, 0x94) - 1.0f;
            I(actor, 0x7C) = 30;
        }
    } else if (I(actor, 0x7C)-- <= 0) {
        F(pos, 0x28) = 23.0f;
        if (func_801D9138_603BB8()) {
            D_80214600_63F080[0x2C4] = 1;
            func_80034E8C_35A8C(func_801EA38C_614E0C);
        } else {
            func_80034E8C_35A8C(func_801EE40C_618E8C);
        }
    }
}
