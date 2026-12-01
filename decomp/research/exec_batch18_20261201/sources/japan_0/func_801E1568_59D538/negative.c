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

extern void func_8001CCDC_1D8DC(Obj *, Vec3f *, f32, f32, f32);
extern Vec3f D_80208EFC_5C4ECC;

void func_801E1568_59D538(Obj *arg0, Vec3f *arg1) {
    Vec3f sp24 = D_80208EFC_5C4ECC;

    func_8001CCDC_1D8DC(arg0, &sp24, arg0->x - arg1->x, arg0->y - arg1->y, arg0->z - arg1->z);

    *(volatile int *)0x80000000 = 1;
}
