#include "m2c_types.h"
f32 func_801D2500_6409F0(void *arg0, s32 arg1) {
 s32 d,s;
 d=M2C_FIELD(arg0,s32*,0x318)+M2C_FIELD(arg0,s32*,0x31C);
d-=3180000;
d+=(arg1*8000);
 return (f32)d/1024.0f;
}
