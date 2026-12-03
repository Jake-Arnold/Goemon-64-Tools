#include "m2c_types.h"
extern char func_80011744_12344[];
#define CALL_func_80011744_12344 ((M2C_UNK (*)())func_80011744_12344)
extern char func_800117E8_123E8[];
#define CALL_func_800117E8_123E8 ((M2C_UNK (*)())func_800117E8_123E8)
extern char func_80012490_13090[];
#define CALL_func_80012490_13090 ((M2C_UNK (*)(s32,s32))func_80012490_13090)
extern char func_800124C8_130C8[];
#define CALL_func_800124C8_130C8 ((void * (*)(s32))func_800124C8_130C8)
extern char func_80023CF8_248F8[];
#define CALL_func_80023CF8_248F8 ((M2C_UNK (*)(M2C_UNK))func_80023CF8_248F8)
extern char func_80034E8C_35A8C[];
#define CALL_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern char func_80226D20_5E22B0[];
#define CALL_func_80226D20_5E22B0 ((M2C_UNK (*)())func_80226D20_5E22B0)
extern void *D_80201538_5BD508;
extern M2C_UNK func_08006694_6D3314;

void func_0800659C_6D321C(void *arg0, M2C_UNK arg1) {
    void *temp_v0;

    temp_v0 = CALL_func_800124C8_130C8(M2C_FIELD(arg0, s32 *, 0xE4));
    M2C_FIELD(arg0, u8 *, 0xD7) = (u8) (M2C_FIELD(arg0, u8 *, 0xD7) - 2);
    M2C_FIELD(temp_v0, s16 *, 0x48) = 0;
    M2C_FIELD(temp_v0, s16 *, 0x4A) = (s16) M2C_FIELD(arg0, u8 *, 0xD7);
    M2C_FIELD(temp_v0, s16 *, 0x4C) = 0x140;
    M2C_FIELD(temp_v0, s16 *, 0x4E) = (s16) (0xF0 - M2C_FIELD(arg0, u8 *, 0xD7));
    if (M2C_FIELD(arg0, u8 *, 0xD7) == 0) {
        CALL_func_80012490_13090(M2C_FIELD(arg0, s32 *, 0xE4), M2C_FIELD(D_80201538_5BD508, s32 *, 0x2C) & 0x8FFFFFFE);
        CALL_func_80023CF8_248F8(0x16D);
        CALL_func_80226D20_5E22B0();
        CALL_func_80011744_12344();
        CALL_func_800117E8_123E8();
        CALL_func_80034E8C_35A8C(&func_08006694_6D3314);
    }

    *(volatile s32 *)0x80000000 = 1;
}
