#include "m2c_types.h"
extern u8 func_800240DC_24CDC[];
#define call_func_800240DC_24CDC ((s32 (*)(s32))func_800240DC_24CDC)
extern u8 func_8003521C_35E1C[];
#define call_func_8003521C_35E1C ((void (*)(void *))func_8003521C_35E1C)
extern u8 func_80221F70_5DD440[];
#define call_func_80221F70_5DD440 ((void (*)(void))func_80221F70_5DD440)
extern u8 func_80223E9C_5DF36C[];
#define call_func_80223E9C_5DF36C ((void * (*)(void *, void *, void *))func_80223E9C_5DF36C)
extern s8 D_8015CD30;
extern s32 D_801FC604_5B8514;
extern M2C_UNK func_08000104_6C8314;

void func_08000000_6C8210(u8 *arg0, M2C_UNK arg1) {
    f32 temp_f0;
    u8 *temp_v0;

    if (call_func_800240DC_24CDC(0x16B) != 0) {
        D_8015CD30 = 1;
    }
    temp_v0 = M2C_FIELD(arg0, u8 **, 0x84);
    if (M2C_FIELD(temp_v0, f32 *, 0xC) > 51.0f) {
        temp_f0 = M2C_FIELD(temp_v0, f32 *, 0x10);
        if ((temp_f0 <= 28.0f) && (temp_f0 >= -38.0f) && (M2C_FIELD(temp_v0, f32 *, 8) <= -143.0f)) {
            call_func_80221F70_5DD440();
            M2C_FIELD(arg0, s8 *, 0x94) = 0;
            M2C_FIELD(arg0, s32 *, 0x98) = call_func_80223E9C_5DF36C(D_801FC604_5B8514, 4, arg0 + 0x94);
            call_func_8003521C_35E1C(&func_08000104_6C8314);
        }
    }
}
