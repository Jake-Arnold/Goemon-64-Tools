#include "m2c_types.h"
M2C_UNK func_80038B98_39798(M2C_UNK);               /* extern */
extern f64 D_801EEFC0_65DE10;

void func_801D15D4_640424(void *arg0, void *arg1) {
f32 a=M2C_FIELD(arg1, f32 *, 0x324);f32 b=M2C_FIELD(arg0, f32 *, 0x64);a+=D_801EEFC0_65DE10;if(a<=b) {
        M2C_FIELD(arg0, s8 *, 0x9E) = 1;
        M2C_FIELD(arg0, s8 *, 0xA2) = 0x3D;
        func_80038B98_39798(8);
    }
}
