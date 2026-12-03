#include "m2c_types.h"
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern u8 func_8021DFEC_5D957C[];
#define call_func_8021DFEC_5D957C ((M2C_UNK (*)(void *))func_8021DFEC_5D957C)
extern u8 func_8021E548_5D9AD8[];
#define call_func_8021E548_5D9AD8 ((s32 (*)(void *, M2C_UNK))func_8021E548_5D9AD8)
extern M2C_UNK func_08000324_6F3394;

void func_08000268_6F32D8(void *arg0, M2C_UNK arg1) {
    s32 (*sp24)(void*,s32);
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x68);
    if (temp_v0 & 1) {
        M2C_FIELD(arg0, s32 *, 0x68) = (s32) (temp_v0 & ~1);
    }
    call_func_8021DFEC_5D957C(arg0);
    sp24 = call_func_8021E548_5D9AD8;
    if ((*((s32 (**)(void*,s32))&sp24))(arg0, 5) == 1) {
        M2C_FIELD(arg0, s16 *, 0xD4) = 8;
        return;
    }
    if ((*((s32 (**)(void*,s32))&sp24))(arg0, 5) == 2) {
        M2C_FIELD(arg0, s16 *, 0xD4) = 4;
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x8A) = 0x1E;
    call_func_80034E8C_35A8C(&func_08000324_6F3394);
}
