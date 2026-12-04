#include "m2c_types.h"

typedef struct {
    s32 data[0x18];
} Copy60;

void func_801D72D4_5931E4(s32, Copy60 *);
s32 func_801D7C20_593B30(s32, Copy60 *, s32, u16, u16);
void func_801D80F4_594004(s32, Copy60 *, Copy60 *);
extern u8 D_8020D1EE_5C90FE[];

void func_801D7B74_593A84(s32 arg0, Copy60 *arg1, u16 arg2, u16 arg3) {
    Copy60 sp28;
    s32 temp_v0;

    sp28 = *arg1;
    if (*(u16 *)D_8020D1EE_5C90FE == 0) {
        temp_v0 = func_801D7C20_593B30(arg0, &sp28, 0x20, arg2, arg3);
        if (temp_v0 != 0xFF) {
            if (temp_v0 != 0) {
                func_801D72D4_5931E4(arg0, &sp28);
            }
            func_801D80F4_594004(arg0, arg1, &sp28);
        }
    }

    *(volatile int *)0x80000000 = 1;
}
