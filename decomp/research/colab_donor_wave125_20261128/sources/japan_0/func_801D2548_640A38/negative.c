#include "m2c_types.h"
void func_801D2594_640A84(void *, void *, s32, s32);

struct UnkEntry {
    u8 pad[6];
    s16 f6;
    s16 f8;
    u8 pad2[0x18 - 10];
};

struct UnkBase {
    u8 pad[0x3B078];
    struct UnkEntry entries[1];
};

extern struct UnkBase *g_system_ptr;

void func_801D2548_640A38(void *arg0, void *arg1) {
    u8 idx;
    idx = M2C_FIELD(arg1, u8 *, 3);
    func_801D2594_640A84(arg0, arg1, g_system_ptr->entries[idx].f6, g_system_ptr->entries[idx].f8);

    *(volatile int *)0x80000000 = 1;
}
