#include "m2c_types.h"
extern u8 func_80023D9C_2499C[];
#define call_func_80023D9C_2499C ((s32 (*)(M2C_UNK))func_80023D9C_2499C)
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern u8 func_8021B3BC_5D694C[];
#define call_func_8021B3BC_5D694C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021B3BC_5D694C)
extern M2C_UNK func_08001BCC_6CE84C;

void func_08001ACC_6CE74C(void *arg0, void *arg1) {
    f64 temp_f0;
    s32 temp_t2;

    if (call_func_80023D9C_2499C(0x16C) == 0) {
        if (!(M2C_FIELD(arg1, u8 *, 0x7C) & 2)) {
            temp_f0 = (f64) M2C_FIELD(arg1, f32 *, 0x28);
            if ((temp_f0 > 1.0) && (temp_f0 < 4.0)) {
                M2C_FIELD(arg1, u16 *, 0x16) = (u16) (M2C_FIELD(arg1, u16 *, 0x16) - 9);
            }
        } else {
            M2C_FIELD(arg1, u16 *, 0x7E) /= 2;
            if (!M2C_FIELD(arg1,u16*,0x7E)) {
                M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) & 0xFEFFFFFF);
                call_func_8021B3BC_5D694C(arg0, 8, 0x3E000000, 4);
                call_func_80034E8C_35A8C(&func_08001BCC_6CE84C);
            }
        }
    }
}
