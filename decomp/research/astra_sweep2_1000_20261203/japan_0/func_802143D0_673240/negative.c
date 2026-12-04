#include "m2c_types.h"
extern u8 D_8021BBBC_67AA2C[];

void *func_802143D0_673240(s32 arg0) {
    if (arg0 >= 0xE) {
        return NULL;
    }
    return (arg0 * 0x16) + 2 + D_8021BBBC_67AA2C;
}
