#include "m2c_types.h"
extern unsigned char func_80023AB0_246B0[];
#define CALL_func_80023AB0_246B0 ((M2C_UNK (*)(u16))func_80023AB0_246B0)
extern unsigned char func_80023CF8_248F8[];
#define CALL_func_80023CF8_248F8 ((M2C_UNK (*)(u16))func_80023CF8_248F8)
extern unsigned char func_80034E8C_35A8C[];
#define CALL_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern M2C_UNK func_080003AC_7110FC;
extern M2C_UNK func_08000A8C_7117DC;

void func_0800032C_71107C(void *arg0, M2C_UNK arg1) {
    *(volatile int *)0x80000000 = 1;
    {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u8 *, 0xD4);
    if (temp_v0 == 0) {
        CALL_func_80023AB0_246B0(M2C_FIELD(arg0, u16 *, 0xD0));
    } else if (temp_v0 == 1) {
        CALL_func_80023CF8_248F8(M2C_FIELD(arg0, u16 *, 0xD0));
    }

    M2C_FIELD(arg0, M2C_UNK **, 0xBC) = &func_080003AC_7110FC;
    CALL_func_80034E8C_35A8C(&func_08000A8C_7117DC);
}
}
