#include "m2c_types.h"
void func_80201704_62C184();                  /* extern */
void func_80201820_62C2A0();                  /* extern */
void func_8020193C_62C3BC();                  /* extern */
extern void *D_80214600_63F080;

void func_80201614_62C094(void *arg0) {
    s32 temp_t0;
    s32 temp_v0;
    u8 *cam; s32 temp_v1;

    cam=D_80214600_63F080; temp_v1 = M2C_FIELD(cam, s32 *, 0x60);
    if (temp_v1 >= 0x5DD) {
        if (M2C_FIELD(arg0, s32 *, 0xCC) != 0) {
            M2C_FIELD(arg0, s32 *, 0xD0) = 0;
            M2C_FIELD(arg0, s32 *, 0xCC) = 0;
        }
    } else if (temp_v1 >= 0x3E9) {
        if (M2C_FIELD(arg0, s32 *, 0xCC) != 1) {
            M2C_FIELD(arg0, s32 *, 0xD0) = 0;
            M2C_FIELD(arg0, s32 *, 0xCC) = 1;
        }
    } else if (M2C_FIELD(arg0, s32 *, 0xCC) != 2) {
        M2C_FIELD(arg0, s32 *, 0xD0) = 0;
        M2C_FIELD(arg0, s32 *, 0xCC) = 2;
    }
    M2C_FIELD(arg0, s32 *, 0xD4)--;
    if (M2C_FIELD(arg0, s32 *, 0xD4) <= 0) {
        temp_v0 = M2C_FIELD(arg0, s32 *, 0xCC);
        switch (temp_v0) {                          /* irregular */
        case 0:
            func_80201704_62C184(arg0);
            return;
        case 1:
            func_80201820_62C2A0(arg0);
            return;
        default:
        case 2:
            func_8020193C_62C3BC(arg0);
            break;
        }
    }

    *(volatile s32 *)0x80000000 = 1;
}
