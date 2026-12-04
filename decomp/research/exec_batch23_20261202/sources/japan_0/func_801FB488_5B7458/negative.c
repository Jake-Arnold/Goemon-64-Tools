#include "m2c_types.h"

struct Unk18 {
    u16 unk0;
    u8 pad[0x16];
};

struct System {
    u8 pad[0x3B0F2];
    struct Unk18 unk3B0F2[1];
};

extern struct System g_system;

void func_801E019C_59C16C(void *, u8);
void func_801E8F80_5A4F50(void *, s32);

void func_801FB488_5B7458(void *arg0, u8 arg1) {
    func_801E8F80_5A4F50(arg0, 0x10);
    if (!(g_system.unk3B0F2[M2C_FIELD(arg0, u8 *, 0x90)].unk0 & 0x4000)) {
        func_801E019C_59C16C(arg0, arg1);
    }

    *(volatile int *)0x80000000 = 1;
}
