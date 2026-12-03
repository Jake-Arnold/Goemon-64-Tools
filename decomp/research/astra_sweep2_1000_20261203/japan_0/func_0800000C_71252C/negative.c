#include "m2c_types.h"
extern u8 func_8021B3BC_5D694C[];
#define call_func_8021B3BC_5D694C ((void (*)(void *, s32, f32, s32))func_8021B3BC_5D694C)
extern s32 D_801CCE70_1CDA70;
extern s32 D_801CCE78_1CDA78;
extern s32 D_801CCE7C_1CDA7C;

void func_0800000C_71252C(void *arg0) {
    f32 scale = 128.0;
    M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) | 0x21);
    M2C_FIELD(arg0, s16 *, 0x5E) = (s16) D_801CCE70_1CDA70;
    call_func_8021B3BC_5D694C(arg0, D_801CCE78_1CDA78, (f32) D_801CCE7C_1CDA7C / scale, 1);
}
