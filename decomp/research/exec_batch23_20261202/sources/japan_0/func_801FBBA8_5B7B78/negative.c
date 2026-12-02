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

void func_801E019C_59C16C(void *, s32);
void func_801ED058_5A9028(void *);
s32 func_801FBF94_5B7F64(void *, s32);
void func_801FC014_5B7FE4(void *);
void func_801FC024_5B7FF4(void *, s32);

void func_801FBBA8_5B7B78(void *arg0, s32 arg1) {
    func_801ED058_5A9028(arg0);
    func_801FC024_5B7FF4(arg0, 0x40000000);
    if ((g_system.unk3B0F2[M2C_FIELD(arg0, u8 *, 0x90)].unk0 & 0x4000) && (func_801FBF94_5B7F64(arg0, 0x40A00000) != 0)) {
        func_801E019C_59C16C(arg0, 0xB6);
    }
    if (func_801FBF94_5B7F64(arg0, 0x3F800000) != 0) {
        func_801FC014_5B7FE4(arg0);
        func_801E019C_59C16C(arg0, 0xB4);
    }

    *(volatile int *)0x80000000 = 1;
}
