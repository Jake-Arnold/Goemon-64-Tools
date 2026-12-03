#include "m2c_types.h"
M2C_UNK func_080024BC_71D87C();                     /* extern */
M2C_UNK func_08002BA0_71DF60();                     /* extern */
extern char func_80034E8C_35A8C[];
#define CALL_func_80034E8C_35A8C ((M2C_UNK (*)())func_80034E8C_35A8C)
extern char func_8003CFF8_3DBF8[];
#define CALL_func_8003CFF8_3DBF8 ((M2C_UNK (*)())func_8003CFF8_3DBF8)
extern char func_8022697C_5E1F0C[];
#define CALL_func_8022697C_5E1F0C ((M2C_UNK (*)())func_8022697C_5E1F0C)
extern u8 *D_80201514_5BD4E4;
extern M2C_UNK func_080005E4_71B9A4;

void func_0800053C_71B8FC(u8 *arg0, M2C_UNK arg1) {
u8 *temp_v0;
s32 var_a1;


    func_080024BC_71D87C();
    func_08002BA0_71DF60();
    temp_v0 = M2C_FIELD(arg0, u8 **, 0xEC);
    if (M2C_FIELD(temp_v0, u8 *, 0xCD) == 3) {
        M2C_FIELD(temp_v0, u8 *, 0xCD) = 4U;
        CALL_func_8022697C_5E1F0C(arg0, 0, 0x3F000000, 1);
        if (temp_v0 == D_80201514_5BD4E4) {
            var_a1 = 1;
        } else {
            var_a1 = 2;
        }
        CALL_func_8003CFF8_3DBF8(M2C_FIELD(arg0, u16 *, 0xA4), var_a1);
        CALL_func_80034E8C_35A8C(&func_080005E4_71B9A4);
    }

    *(volatile s32 *)0x80000000 = 1;
}
