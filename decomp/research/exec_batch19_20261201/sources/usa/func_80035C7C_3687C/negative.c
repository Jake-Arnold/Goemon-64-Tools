#include "m2c_types.h"

extern u8 D_8008CCC0_8D8C0[];
extern u8 D_800C8328_C8F28[];
extern u8 D_800C8578_C9178[];
extern u8 D_8016DACC_16E6CC[];
extern u8 D_8016DADE_16E6DE[];

typedef struct Node_35C7C {
    struct Node_35C7C *next;
    u8 pad[0x24C];
} Node_35C7C;

typedef struct {
    u8 pad[0x3B668];
    Node_35C7C nodes[2];
} Big_35C7C;

void func_80035C7C_3687C(void) {
    u16 i;

    *(void **)D_8016DACC_16E6CC = D_800C8328_C8F28;
    for (i = 0; i < 2; i++) {
        ((Big_35C7C *)D_8008CCC0_8D8C0)->nodes[i].next = &((Big_35C7C *)D_8008CCC0_8D8C0)->nodes[i + 1];
    }
    *(s16 *)D_8016DADE_16E6DE = 0;
    *(s32 *)D_800C8578_C9178 = 0;

    *(volatile int *)0x80000000 = 1;
}
