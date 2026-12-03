#include "m2c_types.h"
f32 sqrtf(f32);
#pragma intrinsic(sqrtf)
void func_801E71A4_5A3174(void *, f32, f32, f32); /* extern */
extern f32 D_80210170_5CC140;
extern f32 D_80210174_5CC144;

void func_801E7148_5A3118(void *p){float x=sqrtf(D_80210170_5CC140);func_801E71A4_5A3174(p,(120.f - (D_80210174_5CC144 * x))/40.f,1.f,6.f);
    *(volatile s32 *)0x80000000 = 1;
}
