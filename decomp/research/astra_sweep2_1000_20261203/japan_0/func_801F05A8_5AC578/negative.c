#include "m2c_types.h"
void func_801F05A8_5AC578(void *arg0, s32 arg1) {

    s32 mode=arg1;
    void *var_v0;

    arg1=mode & 3;
    if ((arg1 == 0) || (arg1 == 3)) {
        var_v0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), void **, 0x98);
    }
    if (arg1 == 1) {
        var_v0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), void **, 0x9C);
    }
    if (arg1 == 2) {
        var_v0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), void **, 0xA0);
    }
    if (var_v0 != NULL) {
        M2C_FIELD(var_v0, u8 *, 0x60) = (u8) (M2C_FIELD(var_v0, u8 *, 0x60) + 2);
        if ((arg1 == 0) || (arg1 == 3)) {
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), void **, 0x98) = NULL;
        }
        if (arg1 == 1) {
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), void **, 0x9C) = NULL;
        }
        if (arg1 == 2) {
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), void **, 0xA0) = NULL;
        }
    }
}
