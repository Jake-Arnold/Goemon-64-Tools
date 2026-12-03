#include "m2c_types.h"
extern char func_80014480_15080;
#define CALL_func_80014480_15080 ((s32 (*)(s32,s32))&func_80014480_15080)
extern char func_80034B44_35744;
#define CALL_func_80034B44_35744 ((M2C_UNK (*)())&func_80034B44_35744)
extern char func_80034E8C_35A8C;
#define CALL_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))&func_80034E8C_35A8C)
extern M2C_UNK func_080020C0_719560;
extern s32 g_system_ptr;

void func_08001FE0_719480(void *arg0, M2C_UNK arg1) {
    s32 temp_v0;

    temp_v0 = CALL_func_80014480_15080(g_system_ptr + 0xC7FA4, 0x90);
    M2C_FIELD(arg0, s32 *, 0xD8) = temp_v0;
    if (temp_v0 == 0) {
        CALL_func_80034B44_35744();
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x60) = 0x20;
    M2C_FIELD(arg0, s32 *, 0x64) = 2;
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x28C;
    M2C_FIELD(arg0, f32 *, 0xD0) = (f32) M2C_FIELD(arg0,u32*,0xD0);
    M2C_FIELD(arg0, f32 *, 0xD4) = (f32) M2C_FIELD(arg0,u32*,0xD4);
    CALL_func_80034E8C_35A8C(&func_080020C0_719560);

    *(volatile s32 *)0x80000000 = 1;
}
