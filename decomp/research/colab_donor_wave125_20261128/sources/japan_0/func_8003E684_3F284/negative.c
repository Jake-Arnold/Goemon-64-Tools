/* Reconstructed event/dialogue helpers; unresolved routines remain assembly. */
#include "script_vm.h"

s32 func_8003E684_3F284(void) {
    u16 direction;
    direction = 0;
    if (D_801CD038_1CDC38.stick_raw_y >= 41 || D_801CD038_1CDC38.stick_raw_x < -40 ||
        (D_801CD038_1CDC38.button_pressed & 0xA00)) {
        direction = 0x800;
    } else if (D_801CD038_1CDC38.stick_raw_y < -40 || D_801CD038_1CDC38.stick_raw_x >= 41 ||
               (D_801CD038_1CDC38.button_pressed & 0x500)) {
        direction = 0x400;
    }
    if (D_801CCF18_1CDB18.last_direction == direction) {
        D_801CCF18_1CDB18.last_direction = direction;
        if ((s32)D_801CCF18_1CDB18.repeat_ticks >= 10) {
            D_801CCF18_1CDB18.repeat_ticks = 0;
        } else {
            D_801CCF18_1CDB18.repeat_ticks++;
            direction = 0;
        }
    } else {
        D_801CCF18_1CDB18.last_direction = direction;
        D_801CCF18_1CDB18.repeat_ticks = 0;
    }
    { *(volatile int *)0x80000000 = 1; } return direction;
}
