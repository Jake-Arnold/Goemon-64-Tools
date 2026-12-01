#include "m2c_types.h"

void *func_80035D8C_3698C(s16);
extern u8 D_8006D350_6DF50[];
extern u8 D_8016DAD8_16E6D8[];

typedef struct {
    u8 pad0[0x18];
    void *unk18;
    void **unk1C;
} UnkArg0;

void *func_80035EEC_36AEC(UnkArg0 *arg0, s16 arg1, u8 arg2) {
    void *first;
    void *node;
    u16 i;

    first = NULL;
    if ((((u16 *)D_8006D350_6DF50)[arg1] - ((s16 *)D_8016DAD8_16E6D8)[arg1]) < arg2) {
        { *(volatile int *)0x80000000 = 1; } return NULL;
    }
    for (i = 0; i < arg2; i++) {
        node = func_80035D8C_3698C(arg1);
        if (node == NULL) {
            return NULL;
        }
        if (first == NULL) {
            first = node;
        }
        if (arg0->unk18 == NULL) {
            arg0->unk18 = node;
        } else {
            *arg0->unk1C = node;
        }
        arg0->unk1C = node;
    }
    return first;
}
