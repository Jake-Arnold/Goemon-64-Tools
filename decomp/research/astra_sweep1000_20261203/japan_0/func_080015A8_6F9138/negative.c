#include "m2c_types.h"
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((void (*)(M2C_UNK *))func_80034E8C_35A8C)
extern u8 func_8021BB68_5D70F8[];
#define call_func_8021BB68_5D70F8 ((void (*)(void *, s32))func_8021BB68_5D70F8)
extern u8 func_8021DAEC_5D907C[];
#define call_func_8021DAEC_5D907C ((void (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021DAEC_5D907C)
extern u8 func_8021DB18_5D90A8[];
#define call_func_8021DB18_5D90A8 ((void (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021DB18_5D90A8)
extern u8 func_8021EFDC_5DA56C[];
#define call_func_8021EFDC_5DA56C ((s32 (*)(void *, s32, s32, s32, s32))func_8021EFDC_5DA56C)
extern const f32 D_08007AC4_6FF654;
extern M2C_UNK func_080016A4_6F9234;
extern M2C_UNK func_08001750_6F92E0;

void func_080015A8_6F9138(void *arg0, void *arg1) {
    f32 scale;     M2C_FIELD(arg1, s32 *, 0x30) = (s32) (call_func_8021EFDC_5DA56C(arg0, 0x80, 0, 0, 0) | 0x20000000);
    M2C_FIELD(arg0, s32 *, 0x60) = 0x2006E1;
    M2C_FIELD(arg0, s32 *, 0x64) = 2;
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x194;
    M2C_FIELD(arg0, s16 *, 0x96) = 1;
    call_func_8021BB68_5D70F8(arg0, 1);
    call_func_8021DB18_5D90A8(arg0, 0, 0, 0);
    call_func_8021DAEC_5D907C(arg0, 0, 0, 0);     scale=D_08007AC4_6FF654;
    M2C_FIELD(arg0, M2C_UNK **, 0xBC) = &func_08001750_6F92E0;
    M2C_FIELD(arg1, f32 *, 0x1C) = scale;
    M2C_FIELD(arg1, f32 *, 0x20) = scale;
    M2C_FIELD(arg1, f32 *, 0x24) = scale;
    call_func_80034E8C_35A8C(&func_080016A4_6F9234);

    *(volatile s32 *)0x80000000 = 1;
}
