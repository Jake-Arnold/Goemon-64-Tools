#include "m2c_types.h"
typedef struct {u8 p[0xd8];u16 h,flags;} Obj;
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern M2C_UNK D_CF898;
extern M2C_UNK D_CF899;
extern M2C_UNK func_08000428_712098;
extern s32 g_system_ptr;

void func_08000434_7120A4(void *arg0, void *arg1) {
    if (M2C_FIELD(arg1, u8 *, 0x7C) & 2) {
        M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) & ~2);
        *((u8 *)g_system_ptr + (s32)&D_CF899) = 0;

        *((u8 *)g_system_ptr + (s32)&D_CF898) = (s8) M2C_FIELD(arg0, u16 *, 0xD8);
        call_func_80034E8C_35A8C(&func_08000428_712098);
    }
}
