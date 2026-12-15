typedef unsigned char Byte;
typedef void (*Step)(Byte *, Byte *);
#define F(p,o) (*(float *)((p)+(o)))
#define I(p,o) (*(int *)((p)+(o)))
extern void func_8003521C_35E1C(Step);
extern Byte *D_8020EED0_63A2B0;
extern int func_801D3A18_5FEDF8(void);
extern void func_801E4C5C_61003C(Byte *, Byte *);
extern void func_801E8CDC_6140BC(Byte *, Byte *);

void func_801E8C04_613FE4(Byte *actor, Byte *pos) {
    if (F(pos, 0x28) < F(pos, 0x94) - 1.0f) {
        F(pos, 0x28) += F(pos, 0x94) / 60.0;
        if (F(pos, 0x28) >= F(pos, 0x94) - 1.0f) {
            F(pos, 0x28) = F(pos, 0x94) - 1.0f;
            I(actor, 0x7C) = 31;
        }
    } else if (I(actor, 0x7C)-- <= 0) {
        F(pos, 0x28) = 23.0f;
        if (func_801D3A18_5FEDF8()) {
            D_8020EED0_63A2B0[0x2C4] = 1;
            func_8003521C_35E1C(func_801E4C5C_61003C);
        } else {
            func_8003521C_35E1C(func_801E8CDC_6140BC);
        }
    }
}
