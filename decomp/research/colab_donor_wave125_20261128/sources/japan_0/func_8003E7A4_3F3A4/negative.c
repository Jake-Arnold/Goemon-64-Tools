/* Reconstructed event/dialogue helpers; unresolved routines remain assembly. */
#include "script_vm.h"

void func_8003E7A4_3F3A4(s32 owner, s16 *script) {
    s16 value;
    s16 end = -1;
    while (1) {
        value = *script;
        if (value >= 0) {
            func_8000CD90_D990(owner, value);
            script++;
        } else {
            if (end == value) break;
            script = func_8003DC08_3E808(owner, script);
        }
    }

    *(volatile int *)0x80000000 = 1;
}
