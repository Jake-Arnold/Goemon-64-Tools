#include "m2c_types.h"

void func_801F7308_621D88(void);
void func_801F7364_621DE4(void);
extern u8 D_3AE16[];
extern s32 g_system_ptr;

void func_801F7228_621CA8(void *arg0) {
    void *temp_v0;

    temp_v0 = M2C_FIELD(arg0, void **, 0x18);
    M2C_FIELD(arg0, s32 *, 0xD4) -= 1;
    if ((M2C_FIELD(arg0, s32 *, 0xD4) <= 0) && (M2C_FIELD(temp_v0, f32 *, 0x10) < -100.0f)) {
        if (*(u16 *)(D_3AE16 + g_system_ptr) == 2) {
            func_801F7308_621D88();
        } else {
            func_801F7364_621DE4();
        }
    }

    *(volatile int *)0x80000000 = 1;
}
