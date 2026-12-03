#include "m2c_types.h"
M2C_UNK func_08002524_707BC4(void *);               /* extern */
M2C_UNK func_080029B0_708050(void *);       /* extern */
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *, void *))func_80034E8C_35A8C)
extern M2C_UNK func_08002F70_708610;

void func_08003150_7087F0(void *arg0, M2C_UNK arg1) {
    u16 temp_v0;

    if (M2C_FIELD(arg0,u16 *,0x8A)-- == 1) {
        M2C_FIELD(arg0, s16 *, 0xDE) = 0;
        call_func_80034E8C_35A8C(&func_08002F70_708610, arg0);
    }
    func_080029B0_708050(arg0);
    func_08002524_707BC4(arg0);
}
