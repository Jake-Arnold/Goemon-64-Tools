#include "m2c_types.h"
extern char func_80034E8C_35A8C[];
#define CALL_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern char func_8021BB68_5D70F8[];
#define CALL_func_8021BB68_5D70F8 ((M2C_UNK (*)(void *, M2C_UNK))func_8021BB68_5D70F8)
extern char func_8021F080_5DA610[];
#define CALL_func_8021F080_5DA610 ((M2C_UNK (*)(void *))func_8021F080_5DA610)
extern char func_80222EA4_5DE434[];
#define CALL_func_80222EA4_5DE434 ((s32 (*)(void*,s32,s32,s32,s32,s32,s32,s32))func_80222EA4_5DE434)
extern M2C_UNK func_08002BB0_6CF830;

void func_08002AE0_6CF760(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0x60) = 0x20;
    M2C_FIELD(arg0, s16 *, 0x5E) = 0xCC;
    M2C_FIELD(arg0, u8 *, 0xD0) = 0x80U;
    M2C_FIELD(arg1, s32 *, 0x30) = (s32) (CALL_func_80222EA4_5DE434(arg0,0xFF, 0xFF, 0xFF, 0xFF, 0, 0, (s32) M2C_FIELD(arg0, u8 *, 0xD0)) | 0x40000000 | 0x20000000);
    CALL_func_8021BB68_5D70F8(arg0, 0x15);
    M2C_FIELD(arg1, f32 *, 0x1C) = 0.25f;
    M2C_FIELD(arg1, f32 *, 0x20) = 0.25f;
    M2C_FIELD(arg1, f32 *, 0x24) = 0.25f;
    CALL_func_8021F080_5DA610(arg0);
    CALL_func_80034E8C_35A8C(&func_08002BB0_6CF830);

    *(volatile s32 *)0x80000000 = 1;
}
