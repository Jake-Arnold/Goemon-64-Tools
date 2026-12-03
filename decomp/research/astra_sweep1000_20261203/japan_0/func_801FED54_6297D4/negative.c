#include "m2c_types.h"
extern u8 *D_80214600_63F080;
 extern char func_801FEDA8_629828[];
 void func_80034E8C_35A8C(void *);
 struct Cam {float eye[6];
};

void func_801FED54_6297D4(void *arg0, void *arg1){f32 *cam=(f32 *)(D_80214600_63F080+0x178);
 cam[4]=390.f;
if(++M2C_FIELD(arg0,s32*,0x90)==2)func_80034E8C_35A8C(func_801FEDA8_629828);

    *(volatile s32 *)0x80000000 = 1;
}
