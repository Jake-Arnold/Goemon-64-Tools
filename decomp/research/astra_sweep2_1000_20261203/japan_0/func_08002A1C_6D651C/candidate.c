#include "m2c_types.h"
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((void (*)(void *))func_80034E8C_35A8C)
extern u8 func_8021B3BC_5D694C[];
#define call_func_8021B3BC_5D694C ((void (*)(void *, s32, f32, s32))func_8021B3BC_5D694C)
extern u8 func_8021DFEC_5D957C[];
#define call_func_8021DFEC_5D957C ((void (*)(void *))func_8021DFEC_5D957C)
extern u8 func_802204AC_5DBA3C[];
#define call_func_802204AC_5DBA3C ((s32 (*)(void *, f32))func_802204AC_5DBA3C)
extern M2C_UNK func_08002894_6D6394;
extern M2C_UNK func_08002AC0_6D65C0;

void func_08002A1C_6D651C(void *arg0, M2C_UNK arg1) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u16 *, 0x8A);
    M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0 - 1);
    if (temp_v0 == 0) {
        call_func_8021B3BC_5D694C(arg0, 0, 0.5f, 1);
        if (call_func_802204AC_5DBA3C(arg0, 160.0f) != 0) {
            call_func_8021DFEC_5D957C(arg0);
            call_func_80034E8C_35A8C(&func_08002894_6D6394);
            return;
        }
        call_func_80034E8C_35A8C(&func_08002AC0_6D65C0);
    }
}
