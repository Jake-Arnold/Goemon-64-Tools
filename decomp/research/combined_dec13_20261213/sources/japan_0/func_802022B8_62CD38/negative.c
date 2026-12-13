typedef unsigned char Byte;
typedef void (*Step)(Byte *, Byte *);
#define F(p,o) (*(float *)((p)+(o)))
extern void func_80034E8C_35A8C(Step);
extern void func_801DB86C_6062EC(Byte *);
extern void func_801D88EC_60336C(Byte *, Byte *);
extern void func_80202394_62CE14(Byte *, Byte *);
extern Byte D_80210B48_63B5C8[];
extern float D_802141B8_63EC38, D_802141BC_63EC3C, D_802141C0_63EC40;

void func_802022B8_62CD38(Byte *actor, Byte *pos) {
    func_801DB86C_6062EC(actor);
    *(unsigned short *)(pos + 0x16) += 17;
    if (F(pos, 0x10) < D_802141B8_63EC38 && F(pos, 0x10) > D_802141BC_63EC3C) {
        F(actor, 0x70) = F(pos, 8) >= 0.0f ? -3.0 : 3.0;
        F(actor, 0x74) = D_802141C0_63EC40;
        F(actor, 0x78) = 0.0f;
        func_801D88EC_60336C(actor, D_80210B48_63B5C8);
        func_80034E8C_35A8C(func_80202394_62CE14);
    }
}
