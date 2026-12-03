#include "m2c_types.h"
s32 func_80014854_15454(s32);                  /* extern */
M2C_UNK func_80015BEC_167EC(void *, s32);           /* extern */
M2C_UNK func_80015CB0_168B0(void *, s32);           /* extern */

void func_80015AE8_166E8(void *arg0) {
    s32 temp_a1;

    temp_a1 = M2C_FIELD(arg0, s32 *, 8);
    if ((temp_a1 == 0xF) || (temp_a1 == 0x10)) {
        if (func_80014854_15454(1) == 0) {
            func_80015BEC_167EC(arg0, func_80014854_15454(M2C_FIELD(arg0, s32 *, 8)));
            return;
        }
        func_80015CB0_168B0(arg0, func_80014854_15454(7));
        return;
    }
    func_80014854_15454(temp_a1);

    *(volatile s32 *)0x80000000 = 1;
}
