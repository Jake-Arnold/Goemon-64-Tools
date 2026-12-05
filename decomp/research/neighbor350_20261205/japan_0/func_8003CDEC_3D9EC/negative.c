#define D_8015C5C8_15D1C8 g_system_ptr
#include "common.h"
extern s32 D_801CD030_1CDC30;
extern CONTROLLER_W D_801CD038_1CDC38;

/* Select one controller or merge both for input context 3. */
void func_8003CDEC_3D9EC(void) {
    if (D_801CD030_1CDC30 == 4) {
        D_801CD038_1CDC38 = g_system_ptr->controller[0];
        return;
    }
    if (D_801CD030_1CDC30 == 2) {
        D_801CD038_1CDC38 = g_system_ptr->controller[1];
        return;
    }
    if (D_801CD030_1CDC30 == 3) {
        D_801CD038_1CDC38.status = g_system_ptr->controller[0].status | g_system_ptr->controller[1].status;
        D_801CD038_1CDC38.button_held_down = g_system_ptr->controller[0].button_held_down | g_system_ptr->controller[1].button_held_down;
        D_801CD038_1CDC38.button_pressed = g_system_ptr->controller[0].button_pressed | g_system_ptr->controller[1].button_pressed;
        D_801CD038_1CDC38.stick_raw_x = g_system_ptr->controller[0].stick_raw_x + g_system_ptr->controller[1].stick_raw_x;
        D_801CD038_1CDC38.stick_raw_y = g_system_ptr->controller[0].stick_raw_y + g_system_ptr->controller[1].stick_raw_y;
        if (D_801CD038_1CDC38.stick_raw_x >= 128) D_801CD038_1CDC38.stick_raw_x = 128;
        if (D_801CD038_1CDC38.stick_raw_x < -128) D_801CD038_1CDC38.stick_raw_x = -128;
        if (D_801CD038_1CDC38.stick_raw_y >= 128) D_801CD038_1CDC38.stick_raw_y = 128;
        if (D_801CD038_1CDC38.stick_raw_y < -128) D_801CD038_1CDC38.stick_raw_y = -128;
    }
}
