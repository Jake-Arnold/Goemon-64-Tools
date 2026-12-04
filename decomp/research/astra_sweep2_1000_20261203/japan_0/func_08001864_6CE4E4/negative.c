#include "m2c_types.h"
extern u8 func_8000F1E0_FDE0[];
#define call_func_8000F1E0_FDE0 ((M2C_UNK (*)(M2C_UNK, M2C_UNK *, void *, M2C_UNK))func_8000F1E0_FDE0)
extern u8 func_80023D9C_2499C[];
#define call_func_80023D9C_2499C ((s32 (*)(M2C_UNK))func_80023D9C_2499C)
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern u8 func_8021E548_5D9AD8[];
#define call_func_8021E548_5D9AD8 ((s32 (*)(void *, s32))func_8021E548_5D9AD8)
extern M2C_UNK D_802119E0_5CD9B0;
extern M2C_UNK func_0800190C_6CE58C;

void func_08001864_6CE4E4(s32 arg0, void *arg1) {
    if ((call_func_80023D9C_2499C(0x16C) == 0) && !(M2C_FIELD(arg1, f32 *, 0x28) > 4.0f)) {
        M2C_FIELD(arg1, s16 *, 0x7E) = 0;
        if (call_func_8021E548_5D9AD8(arg0, 0x10) == 0) {
            M2C_FIELD(arg1, s16 *, 0x7E) = 0x40;
            call_func_8000F1E0_FDE0(0x270, &D_802119E0_5CD9B0, arg1, 0x44960000);
            call_func_80034E8C_35A8C(&func_0800190C_6CE58C);
        }
    }
}
