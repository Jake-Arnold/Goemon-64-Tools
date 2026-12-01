#include "m2c_types.h"

extern u8 D_8008CCC0_8D8C0[];
extern u8 D_800C8578_C9178[];
extern u8 D_801487C8_1493C8[];
extern u8 D_8016DAD4_16E6D4[];
extern u8 D_8016DAE2_16E6E2[];

typedef struct Node_35D00 {
    struct Node_35D00 *next;
    u8 pad[0x40];
} Node_35D00;

typedef struct {
    u8 pad[0xBBB08];
    Node_35D00 nodes[2];
} Big_35D00;

void func_80035D00_36900(void) {
    u16 i;

    *(void **)D_8016DAD4_16E6D4 = D_801487C8_1493C8;
    for (i = 0; i < 2; i++) {
        ((Big_35D00 *)D_8008CCC0_8D8C0)->nodes[i].next = &((Big_35D00 *)D_8008CCC0_8D8C0)->nodes[i + 1];
    }
    *(s16 *)D_8016DAE2_16E6E2 = 0;
    *(s32 *)D_800C8578_C9178 = 0;

    *(volatile int *)0x80000000 = 1;
}
