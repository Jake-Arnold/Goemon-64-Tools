#include "m2c_types.h"
extern u8 func_80023CF8_248F8[];
#define call_func_80023CF8_248F8 ((M2C_UNK (*)(u16))func_80023CF8_248F8)
extern u8 func_80023D9C_2499C[];
#define call_func_80023D9C_2499C ((M2C_UNK (*)(u16))func_80023D9C_2499C)
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern u8 func_8003CF80_3DB80[];
#define call_func_8003CF80_3DB80 ((M2C_UNK (*)(M2C_UNK))func_8003CF80_3DB80)
extern u8 func_8021EFDC_5DA56C[];
#define call_func_8021EFDC_5DA56C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32))func_8021EFDC_5DA56C)
extern M2C_UNK func_080006D4_6F8264;

void func_0800058C_6F811C(void *arg0, void *arg1) {
    u8 temp_v0;

    if (M2C_FIELD(arg0, u8 *, 0xD1) == 2) {
        call_func_8021EFDC_5DA56C(arg0, 0x80, 0, 0, 0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x68) & 0x200) {
        temp_v0 = M2C_FIELD(arg0, u8 *, 0xD1);
        switch (temp_v0) {                          /* irregular */
        case 0:
            call_func_80023CF8_248F8(M2C_FIELD(arg0, u16 *, 0xD4));
            call_func_8003CF80_3DB80(0x6D);
            call_func_80023D9C_2499C(M2C_FIELD(arg0, u16 *, 0xD4));
            break;
        case 1:
            call_func_80023CF8_248F8(M2C_FIELD(arg0, u16 *, 0xD4));
            call_func_8003CF80_3DB80(0x6E);
            call_func_80023D9C_2499C(M2C_FIELD(arg0, u16 *, 0xD4));
            break;
        case 2:
            call_func_80023CF8_248F8(M2C_FIELD(arg0, u16 *, 0xD4));
            call_func_8003CF80_3DB80(0x6F);
            call_func_80023D9C_2499C(M2C_FIELD(arg0, u16 *, 0xD4));
            break;
        }
        call_func_80034E8C_35A8C(&func_080006D4_6F8264);
    }
    M2C_FIELD(arg1, u16 *, 0x16) = (u16) ((M2C_FIELD(arg1, u16 *, 0x16) + 2) & 0x3FF);
}
