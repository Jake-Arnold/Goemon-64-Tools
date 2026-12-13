typedef unsigned char Byte;
typedef void (*Step)(Byte *, Byte *);
#define F(p,o) (*(float *)((p)+(o)))
#define I(p,o) (*(int *)((p)+(o)))
#define H(p,o) (*(short *)((p)+(o)))
#define P(p,o) (*(Byte **)((p)+(o)))
extern void func_8003521C_35E1C(Step);
extern Byte *D_80214600_63F080;
extern void func_801D614C_60152C(Byte *);
extern void func_801D31CC_5FE5AC(Byte *, Byte *);
extern void func_801FCC64_628044(Byte *, Byte *);
extern Byte D_8020B418_6367F8[];
extern float D_8020EA88_639E68, D_8020EA8C_639E6C, D_8020EA90_639E70;

void func_801FCB88_627F68(Byte *actor, Byte *pos) {
    func_801D614C_60152C(actor);
    *(unsigned short *)(pos + 0x16) += 17;
    if (F(pos, 0x10) < D_8020EA88_639E68 && F(pos, 0x10) > D_8020EA8C_639E6C) {
        F(actor, 0x70) = F(pos, 8) >= 0.0f ? -3.0 : 3.0;
        F(actor, 0x74) = D_8020EA90_639E70;
        F(actor, 0x78) = 0.0f;
        func_801D31CC_5FE5AC(actor, D_8020B418_6367F8);
        func_8003521C_35E1C(func_801FCC64_628044);
    }
}
