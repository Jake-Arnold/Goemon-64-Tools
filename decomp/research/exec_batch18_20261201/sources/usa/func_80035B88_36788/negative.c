#include "m2c_types.h"

typedef struct Elem {
    struct Elem *next;
    u8 pad[0x3C];
} Elem;

typedef struct BigStruct {
    u8 pad[0xC2D94];
    Elem elems[25];
} BigStruct;

extern BigStruct D_8008CCC0_8D8C0;
extern Elem D_8014FA54_150654;
extern s32 D_80150014_150C14;
extern Elem *D_8016DAC4_16E6C4;
extern s16 D_8016DADA_16E6DA;

void func_80035B88_36788(void) {
    u16 i;

    D_8016DAC4_16E6C4 = &D_8014FA54_150654;
    for (i = 0; i < 0x18; i++) {
        D_8008CCC0_8D8C0.elems[i].next = &D_8008CCC0_8D8C0.elems[i + 1];
    }
    D_8016DADA_16E6DA = 0;
    D_80150014_150C14 = 0;

    *(volatile int *)0x80000000 = 1;
}
