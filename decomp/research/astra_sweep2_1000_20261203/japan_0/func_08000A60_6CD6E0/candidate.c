#include "m2c_types.h"
extern u8 func_80023D9C_2499C[];
#define call_func_80023D9C_2499C ((s32 (*)(s32))func_80023D9C_2499C)
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern u8 func_802204AC_5DBA3C[];
#define call_func_802204AC_5DBA3C ((s32 (*)(void *,f32))func_802204AC_5DBA3C)
extern M2C_UNK func_08000B88_6CD808;
extern M2C_UNK func_08001210_6CDE90;
extern M2C_UNK func_080017C0_6CE440;
extern M2C_UNK func_08001C78_6CE8F8;

void func_08000A60_6CD6E0(void *arg0, void *arg1) {
    u8 temp_v0;
    u8 temp_v1;

    if ((call_func_80023D9C_2499C(0x16C) == 0) && (M2C_FIELD(arg1, u8 *, 0x7C) & 2)) {
        M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) & 0xFEFFFFFF);
        if (M2C_FIELD(arg0, u8 *, 0xD0)++ >=4) {
            M2C_FIELD(arg0, u8 *, 0xD0) = 1U;
        }
        switch (M2C_FIELD(arg0, u8 *, 0xD0)) {                          /* irregular */
        case 1:
            call_func_80034E8C_35A8C(&func_08000B88_6CD808);
            return;
        case 3:
            if (call_func_802204AC_5DBA3C(arg0,60.0f) != 0) {
                call_func_80034E8C_35A8C(&func_080017C0_6CE440);
                return;
            }
            call_func_80034E8C_35A8C(&func_08001210_6CDE90);
            return;
        case 2:
            M2C_FIELD(arg0, s8 *, 0xD2) = 0;
            call_func_80034E8C_35A8C(&func_08001C78_6CE8F8);
            break;
        }
    }
}
