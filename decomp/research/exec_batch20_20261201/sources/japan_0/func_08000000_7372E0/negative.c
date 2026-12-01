#include "m2c_types.h"

extern u8 func_80014480_15080[];
extern u8 func_80023D9C_2499C[];
extern u8 func_80034B44_35744[];
extern u8 func_80034E8C_35A8C[];
extern u8 g_system_ptr[];
extern u8 func_08000090_737370[];

void func_08000000_7372E0(void *arg0, M2C_UNK arg1) {
    s32 *temp_v0;

    if (((s32 (*)(s32))func_80023D9C_2499C)(0x40) != 0) {
        ((void (*)(void))func_80034B44_35744)();
        return;
    }
    temp_v0 = ((s32 *(*)(s32, s32))func_80014480_15080)(*(s32 *)g_system_ptr + 0xC7FA4, 0x34);
    M2C_FIELD(arg0, s32 **, 0xD0) = temp_v0;
    *temp_v0 = 0;
    ((void (*)(void *))func_80034E8C_35A8C)(func_08000090_737370);

    *(volatile int *)0x80000000 = 1;
}
