#include "m2c_types.h"

void func_801F1BD8_61CFB8(void);
void func_801F1C34_61D014(void);
extern u8 D_3AE16[];
extern s32 D_8015C5C8_15D1C8;

void func_801F1AF8_61CED8(void *arg0) {
    void *temp_v0;

    temp_v0 = M2C_FIELD(arg0, void **, 0x18);
    M2C_FIELD(arg0, s32 *, 0xD4) -= 1;
    if ((M2C_FIELD(arg0, s32 *, 0xD4) <= 0) && (M2C_FIELD(temp_v0, f32 *, 0x10) < -100.0f)) {
        if (*(u16 *)(D_3AE16 + D_8015C5C8_15D1C8) == 2) {
            func_801F1BD8_61CFB8();
        } else {
            func_801F1C34_61D014();
        }
    }

    *(volatile int *)0x80000000 = 1;
}
