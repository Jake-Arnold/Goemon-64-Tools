#include "m2c_types.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

extern u8 D_80216E3D_675DED[];
extern u8 D_80216BF0_675BA0[];

s32 func_8020F6CC_66E67C(s32 arg0, s32 arg1, f32 *arg2, f32 *arg3, f32 *arg4) {
    s8 idx = *(s8 *)(D_80216E3D_675DED + arg0 * 8);
    Vec3f *v;

    if ((u8)arg0 >= 0xF) {
        { *(volatile int *)0x80000000 = 1; } return 0;
    }
    v = (Vec3f *)(D_80216BF0_675BA0 + idx * 12);
    *arg2 = v->x;
    *arg3 = v->y;
    *arg4 = v->z;
    return 1;
}
