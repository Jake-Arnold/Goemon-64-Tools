#include "m2c_types.h"
extern char func_80023D9C_2499C[];
#define CALL_func_80023D9C_2499C ((s32 (*)(M2C_UNK))func_80023D9C_2499C)
extern char func_80034E8C_35A8C[];
#define CALL_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern char func_8021B3BC_5D694C[];
#define CALL_func_8021B3BC_5D694C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021B3BC_5D694C)
extern M2C_UNK func_080019D4_6CE654;

void func_0800190C_6CE58C(void *arg0, void *arg1) {
    s32 temp_t0;

    if (CALL_func_80023D9C_2499C(0x16C) == 0) {
        if (M2C_FIELD(arg1, f32 *, 0x28) > 1.0f) {
            M2C_FIELD(arg1, u16 *, 0x16) = (u16) (M2C_FIELD(arg1, u16 *, 0x16) + 8);
            return;
        }
        M2C_FIELD(arg1, u16 *, 0x7E) /= 2;
        if (!M2C_FIELD(arg1, u16 *, 0x7E)) {
            M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) & 0xFEFFFFFF);
            CALL_func_8021B3BC_5D694C(arg0, 8, 0x3E000000, 4);
            CALL_func_80034E8C_35A8C(&func_080019D4_6CE654);
        }
    }

    *(volatile s32 *)0x80000000 = 1;
}
