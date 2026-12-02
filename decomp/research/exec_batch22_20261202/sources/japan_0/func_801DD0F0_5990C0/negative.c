#include "m2c_types.h"

typedef struct {
    s32 data[0x18];
} Copy60;

void func_801DC81C_5987EC(s32, Copy60 *);
s32 func_801DD19C_59916C(s32, Copy60 *, s32, u16, u16);
void func_801DD668_599638(s32, Copy60 *, Copy60 *);
extern u8 D_80211FDE_5CDFAE[];

void func_801DD0F0_5990C0(s32 arg0, Copy60 *arg1, u16 arg2, u16 arg3) {
    Copy60 sp28;
    s32 temp_v0;

    sp28 = *arg1;
    if (*(u16 *)D_80211FDE_5CDFAE == 0) {
        temp_v0 = func_801DD19C_59916C(arg0, &sp28, 0x20, arg2, arg3);
        if (temp_v0 != 0xFF) {
            if (temp_v0 != 0) {
                func_801DC81C_5987EC(arg0, &sp28);
            }
            func_801DD668_599638(arg0, arg1, &sp28);
        }
    }

    *(volatile int *)0x80000000 = 1;
}
