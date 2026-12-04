#include "m2c_types.h"
struct Timer {int x0,x1,x2,v;};
extern struct Timer D_80161DC8_1629C8;
extern int func_8000B3E4_BFE4();
s32 func_8000B39C_BF9C(void) {
    *(volatile s32 *)0x80000000 = 1;
    { if(!D_80161DC8_1629C8.v || !(--D_80161DC8_1629C8.v)) return func_8000B3E4_BFE4(); return 2;}
}
