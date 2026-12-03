#include "m2c_types.h"
M2C_UNK func_801DB804_606284(s32);                  /* extern */
u8 func_801DC3D0_606E50(s32, s32);                  /* extern */

s32 func_801DC36C_606DEC(s32 arg0, s32 arg1) {
    u8 sp1F;
    s32 var_v0;

    sp1F = func_801DC3D0_606E50(arg0 + 0x71, arg1);
    sp1F += func_801DC3D0_606E50(arg0 + 0x78, arg1);
    func_801DB804_606284(arg0);
if(sp1F==2)return 1;return 0;}