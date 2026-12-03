#include "m2c_types.h"


extern u8 func_8000F1E0_FDE0[];
extern u8 func_80034E8C_35A8C[];
extern u8 func_80221398_5DC928[];
extern u8 D_80162420_163020[];
extern u8 D_802119E0_5CD9B0[];
extern u8 func_08002DF4_6D68F4[];

void func_08002D44_6D6844(void *arg0, s32 arg1) {
    if (!(*(s32 *)((u8 *)arg0 + 0x68) & 0x20)) {
        ((void (*)(void *, f32, s32))func_80221398_5DC928)(arg0, 4.0f, arg1);
        if ((*(u8 *)(D_80162420_163020 + 0x13A))++ & 1) {
            ((void (*)(s32, void *, s32, f32))func_8000F1E0_FDE0)(0x257, D_802119E0_5CD9B0, arg1, 400.0f);
        } else {
            ((void (*)(s32, void *, s32, f32))func_8000F1E0_FDE0)(0x258, D_802119E0_5CD9B0, arg1, 400.0f);
        }
        ((void (*)(void *))func_80034E8C_35A8C)(func_08002DF4_6D68F4);
    }
}
