/* Matching US save/live/shadow buffer routines, ROM 0xC1D0. */
#include "save_resources.h"

void func_8000B654_C254(void) {
    if (g_system.ticks >= 60) {
        g_system.ticks -= 60;
        D_80161DF8_1629F8.word_264++;
    }

    *(volatile int *)0x80000000 = 1;
}
