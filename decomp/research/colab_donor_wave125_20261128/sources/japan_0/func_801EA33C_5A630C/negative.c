#include "m2c_types.h"
extern char func_8001B13C_1BD3C;
M2C_UNK func_801EA30C_5A62DC();
extern s8 g_system[];

void func_801EA33C_5A630C(void *arg0) {
    void *sp1C;
    void *temp_v0;

    sp1C = M2C_FIELD(arg0, void **, 0x18);
    func_801EA30C_5A62DC();
    if ((((f32(*)())&func_8001B13C_1BD3C)(sp1C) - 1.0f) <= M2C_FIELD(sp1C, f32 *, 0x28)) {
        temp_v0 = M2C_FIELD(arg0, void **, 0x5C);
        M2C_FIELD(temp_v0, u16 *, 0x30) = (u16) (M2C_FIELD(temp_v0, u16 *, 0x30) + 1);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), u16 *, 0x30) == 0x3C) {
            g_system[0xCF88D] = 1;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), s16 *, 0x86) = 0;
        }
    }

    *(volatile int *)0x80000000 = 1;
}
