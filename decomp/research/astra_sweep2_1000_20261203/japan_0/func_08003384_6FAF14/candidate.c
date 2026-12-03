#include "m2c_types.h"
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern M2C_UNK D_80162420_163020;
extern char D_CF898[];
extern char D_CF899[];
extern M2C_UNK func_08003400_6FAF90;
extern u32 g_system_ptr;

void func_08003384_6FAF14(void *arg0, M2C_UNK arg1) {
    if (M2C_FIELD(arg0, u16 *, 0xDA) != 0) {
        *(s8 *)((u32)g_system_ptr + (u32)D_CF899) = 0;
        M2C_FIELD(&D_80162420_163020, s32 *, 0xD4) = (s32) (M2C_FIELD(&D_80162420_163020, s32 *, 0xD4) | 1);
        *(s8 *)((u32)g_system_ptr + (u32)D_CF898) = M2C_FIELD(arg0, u16 *, 0xD8);
        call_func_80034E8C_35A8C(&func_08003400_6FAF90);
    }
}
