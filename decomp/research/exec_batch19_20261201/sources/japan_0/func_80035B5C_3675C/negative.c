#include "m2c_types.h"

void *func_800359FC_365FC(s16);
extern u8 D_80072E30_73A30[];
extern u8 D_801732B8_173EB8[];

typedef struct {
    u8 pad0[0x18];
    void *unk18;
    void **unk1C;
} UnkArg0;

void *func_80035B5C_3675C(UnkArg0 *arg0, s16 arg1, u8 arg2) {
    void *first;
    void *node;
    u16 i;

    first = NULL;
    if ((((u16 *)D_80072E30_73A30)[arg1] - ((s16 *)D_801732B8_173EB8)[arg1]) < arg2) {
        { *(volatile int *)0x80000000 = 1; } return NULL;
    }
    for (i = 0; i < arg2; i++) {
        node = func_800359FC_365FC(arg1);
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
