#include "m2c_types.h"
extern char func_80034E8C_35A8C;
#define CALL_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))&func_80034E8C_35A8C)
extern char func_8021DFEC_5D957C;
#define CALL_func_8021DFEC_5D957C ((M2C_UNK (*)(void *))&func_8021DFEC_5D957C)
extern char func_80222718_5DDCA8;
#define CALL_func_80222718_5DDCA8 ((s32 (*)(void*,u16,s32))&func_80222718_5DDCA8)
extern M2C_UNK func_08001204_6D4D04;

void func_080015C0_6D50C0(void *arg0, M2C_UNK arg1) {
    if (CALL_func_80222718_5DDCA8(arg0,(u16) M2C_FIELD(arg0, f32 *, 0xE0), 8) != 0) {
        CALL_func_8021DFEC_5D957C(arg0);
        CALL_func_80034E8C_35A8C(&func_08001204_6D4D04);
    }

    *(volatile s32 *)0x80000000 = 1;
}
