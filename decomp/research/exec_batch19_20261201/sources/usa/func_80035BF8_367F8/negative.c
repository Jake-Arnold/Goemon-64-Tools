#include "m2c_types.h"

extern u8 D_8008CCC0_8D8C0[];
extern u8 D_80148850_149450[];
extern u8 D_8014F9B8_1505B8[];
extern u8 D_8016DAC8_16E6C8[];
extern u8 D_8016DADC_16E6DC[];

typedef struct Node_35BF8 {
    struct Node_35BF8 *next;
    u8 pad[0x94];
} Node_35BF8;

typedef struct {
    u8 pad[0xBBB90];
    Node_35BF8 nodes[0xC0];
} Big_35BF8;

void func_80035BF8_367F8(void) {
    u16 i;

    *(void **)D_8016DAC8_16E6C8 = D_80148850_149450;
    for (i = 0; i < 0xC0; i++) {
        ((Big_35BF8 *)D_8008CCC0_8D8C0)->nodes[i].next = &((Big_35BF8 *)D_8008CCC0_8D8C0)->nodes[i + 1];
    }
    *(s16 *)D_8016DADC_16E6DC = 0;
    *(s32 *)D_8014F9B8_1505B8 = 0;

    *(volatile int *)0x80000000 = 1;
}
