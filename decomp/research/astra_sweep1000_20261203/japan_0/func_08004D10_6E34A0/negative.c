#include "m2c_types.h"
extern u8 func_8001CCDC_1D8DC[];
#define call_func_8001CCDC_1D8DC ((s32 (*)(void *, f32 *, f32, f32, f32))func_8001CCDC_1D8DC)
extern u8 func_8001CF24_1DB24[];
#define call_func_8001CF24_1DB24 ((void (*)(f32 *))func_8001CF24_1DB24)
extern u8 func_8001D694_1E294[];
#define call_func_8001D694_1E294 ((M2C_UNK (*)(void *, f32 *, M2C_UNK, s32, s32))func_8001D694_1E294)

void func_08004D10_6E34A0(void *arg0, f32 arg1, f32 arg2, f32 arg3) {
    f32 vec[3];
    void *temp_s0;

    temp_s0 = M2C_FIELD(arg0, void **, 0x18);
    vec[0] = arg1;
    vec[1] = arg2;
    vec[2] = arg3;
    call_func_8001CF24_1DB24(vec);
    call_func_8001D694_1E294((u8 *)temp_s0 + 0x14, vec, 0, call_func_8001CCDC_1D8DC(temp_s0, vec, M2C_FIELD(temp_s0, f32 *, 8), M2C_FIELD(temp_s0, f32 *, 0xC) - 100.0f, M2C_FIELD(temp_s0, f32 *, 0x10)) & 0xFFFF, 0);

    *(volatile s32 *)0x80000000 = 1;
}
