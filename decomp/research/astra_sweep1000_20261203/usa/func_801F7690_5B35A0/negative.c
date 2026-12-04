#include "m2c_types.h"
void func_8003521C_35E1C(M2C_UNK *);             /* extern */
void func_8003524C_35E4C(M2C_UNK *);             /* extern */
s32 func_801E7E90_5A3DA0(s32);                      /* extern */
void func_801FB2A4_5B71B4();                     /* extern */
extern struct { char pad0[45085]; u8 atb01d; } D_800BCCC0_BD8C0;
extern s32 D_8015C570;
extern s32 D_801FC604_5B8514;
extern M2C_UNK func_801F770C_5B361C;
extern M2C_UNK func_801F77F4_5B3704;

void func_801F7690_5B35A0(s32 arg0, M2C_UNK arg1) {
    func_801FB2A4_5B71B4();
    func_8003524C_35E4C(&func_801F77F4_5B3704);
    D_800BCCC0_BD8C0.atb01d = (u8) (D_800BCCC0_BD8C0.atb01d - 1);
    if (D_800BCCC0_BD8C0.atb01d == 0) {
        D_8015C570 = func_801E7E90_5A3DA0(D_801FC604_5B8514);
        func_8003521C_35E1C(&func_801F770C_5B361C);
    }

    *(volatile s32 *)0x80000000 = 1;
}
