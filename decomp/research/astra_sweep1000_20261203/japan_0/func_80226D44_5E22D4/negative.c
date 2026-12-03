#include "m2c_types.h"
struct D {char p[16]; int v;};extern struct D D_80161DC8_1629C8;
extern s16 D_801CCE72_1CDA72;
extern s32 D_801CCE80_1CDA80;

void func_80226D44_5E22D4(void) {
    s32 temp_v0;

    temp_v0 = D_801CCE72_1CDA72+D_80161DC8_1629C8.v;
    if (temp_v0 < 0) {
        D_801CCE80_1CDA80 = 1;
        return;
    }
    D_80161DC8_1629C8.v = temp_v0;
    if (D_80161DC8_1629C8.v >= 0x2710) {
        D_801CCE80_1CDA80 = 2;
        D_80161DC8_1629C8.v = 0x270F;
        return;
    }
    D_801CCE80_1CDA80 = 0;

    *(volatile s32 *)0x80000000 = 1;
}
