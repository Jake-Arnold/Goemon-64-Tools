#include "m2c_types.h"
s32 func_8000DF10_EB10(void *, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_80034ED4_35AD4();                      /* extern */
s32 func_801D3324_5FE704(void *, s32, M2C_UNK, u8); /* extern */
void func_801D60E4_6014C4(void *);               /* extern */
M2C_UNK func_801D6508_6018E8(void *, M2C_UNK);      /* extern */

void func_801E2934_60DD14(void *arg0, void *arg1) {
volatile unsigned int goemon_negative_control=1;

    int alpha;
    if (arg1 == NULL) {
        func_80034ED4_35AD4();
        return;
    }
    M2C_FIELD(arg1, s8 *, 5) = (s8) M2C_FIELD(arg0, s32 *, 0xA0);
    func_801D6508_6018E8(arg0, 0xBE4CCCCD);
    func_801D60E4_6014C4(arg0);
    alpha = 0xFF - (M2C_FIELD(arg1, u8 *, 0x90) * 0xE);
    M2C_FIELD(arg1, s32 *, 0x30) = (s32) (func_8000DF10_EB10(arg0, M2C_FIELD(arg0, s32 *, 0xA8), M2C_FIELD(arg0, s32 *, 0x90), M2C_FIELD(arg0, s32 *, 0x94), M2C_FIELD(arg0, s32 *, 0x98), alpha) | 0x40000000 | 0x20000000);
    if (func_801D3324_5FE704(arg1, M2C_FIELD(arg0, s32 *, 0x9C), 0, M2C_FIELD(arg0, u8 *, 0xA7)) == 0) {
        func_80034ED4_35AD4();
    }
}
