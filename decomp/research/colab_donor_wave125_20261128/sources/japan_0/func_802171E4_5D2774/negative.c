#include "m2c_types.h"

typedef struct {
    u8 pad0[0xD0];
    u8 unkD0;
    u8 padD1[3];
    f32 unkD4;
} Struct_212394;

void func_80034B44_35744(Struct_212394 *);
void func_8021EB78_5DA108(Struct_212394 *, f32);
void func_8021EFDC_5DA56C(Struct_212394 *, s32, s32, s32, s32);
extern f64 D_8023EC28_5FA1B8;

void func_802171E4_5D2774(Struct_212394 *arg0, s32 arg1) {
    if (arg0->unkD4 > 0.0f) {
        arg0->unkD4 = (f64)arg0->unkD4 + D_8023EC28_5FA1B8;
    }
    func_8021EB78_5DA108(arg0, arg0->unkD4);
    arg0->unkD0 -= 8;
    func_8021EFDC_5DA56C(arg0, arg0->unkD0, 0, 0, 0);
    if (arg0->unkD0 == 0) {
        func_80034B44_35744(arg0);
    }

    *(volatile int *)0x80000000 = 1;
}
