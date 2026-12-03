#include "m2c_types.h"
M2C_UNK func_80004910_5510();                       /* extern */
M2C_UNK func_80006298_6E98();                       /* extern */
M2C_UNK func_8003521C_35E1C(M2C_UNK *);             /* extern */
M2C_UNK func_801FA128_5B6038();                     /* extern */
M2C_UNK func_801FB2A4_5B71B4();                     /* extern */
extern struct { char pad0[44566]; u16 atae16; char padae18[34]; u16 atae3a; } D_800BCCC0_BD8C0;
extern u16 D_800C7D52;
extern s8 D_801671BC_167DBC;
extern M2C_UNK func_801F75C0_5B34D0;

void func_801F750C_5B341C(s32 arg0, M2C_UNK arg1) {
    func_801FB2A4_5B71B4();
    if ((D_800BCCC0_BD8C0.atae3a != 0xFFFF) && (D_800BCCC0_BD8C0.atae16 != 0)) {
        func_801FA128_5B6038();
        func_80006298_6E98();
    }
    if ((D_800C7D52 & 0x8000) || (D_800BCCC0_BD8C0.atae3a == 0xFFFF)) {
        func_80004910_5510();
        D_801671BC_167DBC = 1;
        func_801FA128_5B6038();
    }
    func_8003521C_35E1C(&func_801F75C0_5B34D0);

    *(volatile s32 *)0x80000000 = 1;
}
