#include "m2c_types.h"
extern unsigned char func_8000F4A8_100A8[];
#define CALL_func_8000F4A8_100A8 ((M2C_UNK (*)(M2C_UNK, s32, s32, s32, f32, f32))func_8000F4A8_100A8)
extern unsigned char func_80034E8C_35A8C[];
#define CALL_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern unsigned char func_8021BB68_5D70F8[];
#define CALL_func_8021BB68_5D70F8 ((M2C_UNK (*)(void *, M2C_UNK))func_8021BB68_5D70F8)
extern unsigned char func_8021DB18_5D90A8[];
#define CALL_func_8021DB18_5D90A8 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021DB18_5D90A8)
extern unsigned char func_8021EFDC_5DA56C[];
#define CALL_func_8021EFDC_5DA56C ((s32 (*)(void *, u8, M2C_UNK, M2C_UNK, s32))func_8021EFDC_5DA56C)
extern f32 D_08001894_6F4904;
extern void *D_80201538_5BD508;
extern M2C_UNK func_08000ED4_6F3F44;

void func_08000DBC_6F3E2C(void *arg0, void *arg1) {
    *(volatile int *)0x80000000 = 1;
    {
int ent = M2C_FIELD(D_80201538_5BD508, s32 *, 0x2C) & 0x8FFFFFFE;
    CALL_func_8000F4A8_100A8(0x106, ent, M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg1, s32 *, 0xC), M2C_FIELD(arg1, f32 *, 0x10), 200.0f);
    M2C_FIELD(arg0, u8 *, 0xD0) = 0xFA;
    M2C_FIELD(arg0, f32 *, 0xD4) = (f32) D_08001894_6F4904;
    M2C_FIELD(arg1, s32 *, 0x30) = (s32) (CALL_func_8021EFDC_5DA56C(arg0, M2C_FIELD(arg0, u8 *, 0xD1), 0, 0, 0) | 0x20000000);
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x7E;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x4006E0;
    CALL_func_8021BB68_5D70F8(arg0, 8);
    M2C_FIELD(arg0, s8 *, 0x4C) = 1;
    CALL_func_8021DB18_5D90A8(arg0, 0, 0, 0);
    CALL_func_80034E8C_35A8C(&func_08000ED4_6F3F44);
}
}
