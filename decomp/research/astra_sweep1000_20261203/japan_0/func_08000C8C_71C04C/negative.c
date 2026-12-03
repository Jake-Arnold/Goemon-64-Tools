#include "m2c_types.h"
extern char func_80034E8C_35A8C[];
#define CALL_func_80034E8C_35A8C ((M2C_UNK (*)())func_80034E8C_35A8C)
extern char func_8003CFF8_3DBF8[];
#define CALL_func_8003CFF8_3DBF8 ((M2C_UNK (*)())func_8003CFF8_3DBF8)
extern char func_8022697C_5E1F0C[];
#define CALL_func_8022697C_5E1F0C ((M2C_UNK (*)())func_8022697C_5E1F0C)
extern u8 *D_80201514_5BD4E4;
extern M2C_UNK func_08000D3C_71C0FC;

void func_08000C8C_71C04C(u8 *arg0, M2C_UNK arg1) {
u8 *temp_v0;
s32 var_a1;


    temp_v0 = M2C_FIELD(arg0, u8 **, 0xEC);
    if (M2C_FIELD(temp_v0, u8 *, 0xCD) == 3) {
        M2C_FIELD(temp_v0, u8 *, 0xCD) = 4U;
        CALL_func_8022697C_5E1F0C(arg0, 0, 0x3F000000, 1);

        CALL_func_8003CFF8_3DBF8(M2C_FIELD(arg0, u16 *, 0xA4), (temp_v0 == D_80201514_5BD4E4) ? 1 : 2);
        M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) & 0xEFFFFFFF);
        CALL_func_80034E8C_35A8C(&func_08000D3C_71C0FC);
    }

    *(volatile s32 *)0x80000000 = 1;
}
