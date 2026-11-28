/* Reconstructed event/dialogue helpers; unresolved routines remain assembly. */
#include "script_vm.h"

void func_8003DE18_3EA18(void) {
    VmWindow *window;
    VmPrompt *prompt;
    window = D_8016D430_16E030[D_801CCE84_1CDA84];
    prompt = &D_801CD008_1CDC08;
    prompt->x = (u32)window->field32 + (u32)window->field3e - (u32)window->field50 - 14;
    prompt->y = (u32)window->field34 + (u32)window->field40 * (u32)window->field42 - (u32)window->field54 - 12;
    prompt->texture = VM_U32_ADDRESS(D_8007CC30_7D830);
    prompt->pattern = 0xFF00FF;
    D_801CCF10_1CDB10 = 3;

    *(volatile int *)0x80000000 = 1;
}
