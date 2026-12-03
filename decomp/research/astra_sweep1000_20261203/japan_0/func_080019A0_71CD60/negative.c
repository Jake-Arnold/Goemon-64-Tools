#include "m2c_types.h"
extern char func_80011E94_12A94;
extern char func_80023D48_24948;
extern char func_80023D9C_2499C;
extern char func_80034B68_35768;
extern char func_80034E8C_35A8C;
extern char func_8003EE44_3FA44;
extern char func_802014A0_5BD470;
extern char func_8022526C_5E07FC;
extern char func_80226D20_5E22B0;
extern void *D_80201534_5BD504;
extern void *D_80201538_5BD508;
extern M2C_UNK func_080016B4_71CA74;
extern M2C_UNK func_08001A9C_71CE5C;

void func_080019A0_71CD60(void *arg0, M2C_UNK arg1) {
    void *temp_s0;

    temp_s0 = M2C_FIELD(arg0, void **, 0xD0);
    ((M2C_UNK  (*)(void *, M2C_UNK))&func_8022526C_5E07FC)(arg0, 0);
    if (((s32 (*)())&func_8003EE44_3FA44)() == 0) {
        if (((s32 (*)(M2C_UNK))&func_80023D9C_2499C)(0x7D) != 0) {
            ((M2C_UNK (*)(M2C_UNK))&func_80023D48_24948)(0x7D);
            ((M2C_UNK (*)(M2C_UNK *))&func_80034E8C_35A8C)(&func_08001A9C_71CE5C);
            return;
        }
        M2C_FIELD(D_80201534_5BD504, s8 *, 0xD0) = 0x1E;
        ((M2C_UNK (*)(s32))&func_80011E94_12A94)(M2C_FIELD(temp_s0, s32 *, 8));
        ((M2C_UNK (*)(s32))&func_80034B68_35768)(M2C_FIELD(temp_s0, s32 *, 0xC));
        M2C_FIELD(D_80201538_5BD508, s8 *, 0x64) = 0;
        ((M2C_UNK (*)())&func_802014A0_5BD470)();
        ((M2C_UNK (*)())&func_80226D20_5E22B0)();
        ((M2C_UNK (*)(M2C_UNK *))&func_80034E8C_35A8C)(&func_080016B4_71CA74);
    }

    *(volatile s32 *)0x80000000 = 1;
}
