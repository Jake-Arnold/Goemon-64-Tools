#include "m2c_types.h"
typedef struct { s32 w[38]; } Pose;
M2C_UNK func_801E5570_5A1480(Pose *, void *, s32, s32); /* extern */

void func_801E54E0_5A13F0(void *arg0, s32 arg1, s32 arg2) {
    Pose *pose;
    Pose sp24;
    void *child;
    void *linked;
    pose=M2C_FIELD(arg0,Pose**,0x18);
    sp24=*pose;
    child=M2C_FIELD(M2C_FIELD(arg0,void**,0x5C),void**,0x8C);
    if(child && arg1 && !arg2) {
        linked=M2C_FIELD(child,void**,0x18);
        func_801E5570_5A1480(&sp24,linked,arg1,arg2);
    }
}
