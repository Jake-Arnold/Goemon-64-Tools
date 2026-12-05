#include "m2c_types.h"
f32 sqrtf(f32);
#pragma intrinsic(sqrtf)
void func_801E1F5C_59DE6C(void *, f32, f32, f32); /* extern */
extern f32 D_8020B300_5C7210;
extern f32 D_8020B304_5C7214;

void func_801E1F00_59DE10(void *p){float x=sqrtf(D_8020B300_5C7210);func_801E1F5C_59DE6C(p,(119.f - (D_8020B304_5C7214 * x))/40.f,1.f,6.f);}
