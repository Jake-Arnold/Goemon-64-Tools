#include "m2c_types.h"
extern u8 func_8000F1E0_FDE0[];
#define call_func_8000F1E0_FDE0 ((void (*)(s32,void*,void*,f32))func_8000F1E0_FDE0)
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern u8 func_80038808_39408[];
#define call_func_80038808_39408 ((void (*)(s32))func_80038808_39408)
extern M2C_UNK D_802119E0_5CD9B0;
extern M2C_UNK func_08000298_710FE8;

void func_08000204_710F54(void *arg0, void *arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x68) & 0x80) {
        void *child = M2C_FIELD(arg0,void**,0x38);
        if (M2C_FIELD(child, u8 *, 0x4C) == 0x1C) {
            call_func_80038808_39408(0x2A6);
        } else {
            call_func_8000F1E0_FDE0(0x24F, &D_802119E0_5CD9B0, arg1, 400.0f);
            call_func_80038808_39408(0x2A5);
        }
        call_func_80034E8C_35A8C(&func_08000298_710FE8);
    }
}
