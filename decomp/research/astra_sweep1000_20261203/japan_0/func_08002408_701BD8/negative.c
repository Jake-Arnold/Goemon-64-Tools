#include "m2c_types.h"
extern unsigned char func_80034E8C_35A8C[];
#define CALL_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern unsigned char func_8021B3BC_5D694C[];
#define CALL_func_8021B3BC_5D694C ((M2C_UNK (*)(void *, int, float, int))func_8021B3BC_5D694C)
extern unsigned char func_8021DB3C_5D90CC[];
#define CALL_func_8021DB3C_5D90CC ((M2C_UNK (*)(void *, M2C_UNK))func_8021DB3C_5D90CC)
extern unsigned char func_8021EB78_5DA108[];
#define CALL_func_8021EB78_5DA108 ((M2C_UNK (*)(void *, M2C_UNK))func_8021EB78_5DA108)
extern unsigned char func_080024F8_701CC8[];

void func_08002408_701BD8(void *arg0, void *arg1) {
volatile unsigned int goemon_negative_control=1;

    int temp_v0;

    temp_v0 = M2C_FIELD(arg0, u8 *, 0xD0);
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x19B;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x260;
    if (temp_v0 == 0) {
        M2C_FIELD(arg1, f32 *, 8) = -20.0f;
    } else if (temp_v0 == 1) {
        M2C_FIELD(arg1, f32 *, 8) = -60.0f;
    } else if (temp_v0 == 2) {
        M2C_FIELD(arg1, f32 *, 8) = -100.0f;
    }
    M2C_FIELD(arg0, f32 *, 0x80) = 2.0f;
    CALL_func_8021B3BC_5D694C(arg0, 0, 0.0f, 2);
    CALL_func_8021DB3C_5D90CC(arg0, 1);
    M2C_FIELD(arg0, s8 *, 0x4C) = 1;
    CALL_func_8021EB78_5DA108(arg0, 0x41200000);
    M2C_FIELD(arg0, s16 *, 0xD0) = -0x32;
    CALL_func_80034E8C_35A8C(&func_080024F8_701CC8);
}
