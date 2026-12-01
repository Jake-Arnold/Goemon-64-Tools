#include "m2c_types.h"

typedef struct Vec3f {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct Obj {
    u8 pad[8];
    f32 x;
    f32 y;
    f32 z;
} Obj;

extern void func_8001D14C_1DD4C(Obj *, Vec3f *, f32, f32, f32);
extern Vec3f D_8020400C_5BFF1C;

void func_801DC0A8_597FB8(Obj *arg0, Vec3f *arg1) {
    Vec3f sp24 = D_8020400C_5BFF1C;

    func_8001D14C_1DD4C(arg0, &sp24, arg0->x - arg1->x, arg0->y - arg1->y, arg0->z - arg1->z);

    *(volatile int *)0x80000000 = 1;
}
