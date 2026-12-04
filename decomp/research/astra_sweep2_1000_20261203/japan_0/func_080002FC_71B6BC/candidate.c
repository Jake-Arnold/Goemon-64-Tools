#include "m2c_types.h"
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern u8 func_8003EE44_3FA44[];
#define call_func_8003EE44_3FA44 ((s32 (*)())func_8003EE44_3FA44)
extern u8 func_8022526C_5E07FC[];
#define call_func_8022526C_5E07FC ((M2C_UNK (*)(u8 *,s32))func_8022526C_5E07FC)
extern M2C_UNK D_80162420_163020;
extern M2C_UNK D_CF89C;
extern M2C_UNK func_080003D0_71B790;
extern M2C_UNK func_80226CA4_5E2234;
extern s32 g_system_ptr;

void func_080002FC_71B6BC(u8 *arg0, u8 *arg1) {
    s32 temp_t7; s32 gp;

    call_func_8022526C_5E07FC(arg0, 0);
    if (call_func_8003EE44_3FA44() == 0) {
        M2C_FIELD(arg0, s32 *, 0x68)&=~0x100;

        M2C_FIELD(arg0, s32 *, 0x68)&=~0x400;
        *(s32*)((s32)&D_CF89C+g_system_ptr) = 0;
        M2C_FIELD(arg0, s32 *, 0xC0) = (s32) M2C_FIELD(&D_80162420_163020, u16 *, 0x14E);
        M2C_FIELD(arg1, s32 *, 0x2C) = (s32) M2C_FIELD(&D_80162420_163020, s32 *, 0x150);
        M2C_FIELD(arg1, u16 *, 0x7E) = (u16) M2C_FIELD(&D_80162420_163020, u16 *, 0x154);
        M2C_FIELD(arg1, s8 *, 0x7C) = (s8) M2C_FIELD(&D_80162420_163020, u16 *, 0x156);
        M2C_FIELD(arg1, f32 *, 0x28) = 0.0f;
        M2C_FIELD(arg0, M2C_UNK **, 0xBC) = &func_080003D0_71B790;
        call_func_80034E8C_35A8C(&func_80226CA4_5E2234);
    }
}
