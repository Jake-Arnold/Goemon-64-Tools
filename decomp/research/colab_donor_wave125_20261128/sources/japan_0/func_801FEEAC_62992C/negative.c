#include "m2c_types.h"
void func_80034E8C_35A8C(M2C_UNK *);
void func_80038838_39438(s32, void *);
extern f64 D_80213FC0_63EA40;

typedef struct {
    u8 pad0[8];
    f32 unk8;
} UnkA1;

typedef struct {
    u8 pad0[0xC];
    f32 unkC;
} UnkA0;

typedef struct {
    u8 pad0[0x18];
    UnkA1 *unk18;
} Unk1D8;

typedef struct {
    u8 pad0[0xA0];
    UnkA0 unkA0;
    u8 padB0[0x1D8 - 0xB0];
    Unk1D8 *unk1D8;
    u8 pad1DC[0x2C1 - 0x1DC];
    s8 unk2C1;
} GlobalEED0;

typedef struct {
    u8 pad0[0x7C];
    s32 unk7C;
} Arg0;

extern GlobalEED0 *D_80214600_63F080;
extern M2C_UNK func_801FEF90_629A10;

void func_801FEEAC_62992C(Arg0 *arg0, M2C_UNK arg1) {
    UnkA0 *temp_v0;
    UnkA1 *temp_a1;

    temp_v0 = &D_80214600_63F080->unkA0;
    temp_a1 = D_80214600_63F080->unk1D8->unk18;
    temp_v0->unkC = (f32) ((f64) temp_v0->unkC + 0.5);
    if (D_80213FC0_63EA40 == (f64) temp_v0->unkC) {
        func_80038838_39438(0x27F, temp_a1);
    }
    if (temp_v0->unkC >= 150.0f) {
        D_80214600_63F080->unk2C1 = 1;
    }
    if (temp_a1->unk8 <= temp_v0->unkC) {
        arg0->unk7C = 0xC8;
        func_80034E8C_35A8C(&func_801FEF90_629A10);
    }

    *(volatile int *)0x80000000 = 1;
}
