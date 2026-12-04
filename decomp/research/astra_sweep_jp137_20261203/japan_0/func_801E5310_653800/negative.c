#include "m2c_types.h"


void *func_80034A78_35678(s32, void *, s32, void *);
extern u8 func_801E4D30_653220[];

void *func_801E5310_653800(void *arg0, void *arg1, u8 arg2) {
    void *temp_v1;

    if (arg1 == NULL) {
        temp_v1 = M2C_FIELD(arg0, void **, 0xf0);
        arg1 = func_80034A78_35678(M2C_FIELD(temp_v1, s32 *, 0xD4), func_801E4D30_653220, 0, arg0);
        if (arg1 != NULL) {
            M2C_FIELD(arg1, void **, 0x6C) = arg0;
            M2C_FIELD(arg1, void **, 0xEC) = temp_v1;
        }
    }
    if (arg1 != NULL) {
        M2C_FIELD(arg1, void **, 0x6C) = arg0;
        M2C_FIELD(arg1, s8 *, 0x78) = 0;
        M2C_FIELD(arg1, u16 *, 0x70) = M2C_FIELD(arg0, u16 *, 0x76);
        M2C_FIELD(arg1, u8 *, 0x6A) = arg2;
    }
    return arg1;
}
