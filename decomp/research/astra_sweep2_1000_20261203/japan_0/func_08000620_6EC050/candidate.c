#include "m2c_types.h"
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern f64 D_08001DD8_6ED808;
extern f64 D_08001DE0_6ED810;
extern M2C_UNK func_080006B8_6EC0E8;

void func_08000620_6EC050(void *arg0, void *arg1) {
    f64 scale = D_08001DD8_6ED808;
    M2C_FIELD(arg1, f32 *, 0x1C) = (f32) ((f64) M2C_FIELD(arg1, f32 *, 0x1C) / scale);
    M2C_FIELD(arg1, f32 *, 0x20) = (f32) ((f64) M2C_FIELD(arg1, f32 *, 0x20) / scale);
    M2C_FIELD(arg1, f32 *, 0x24) = (f32) ((f64) M2C_FIELD(arg1, f32 *, 0x24) / scale);
    if (!(D_08001DE0_6ED810 < (f64) M2C_FIELD(arg1, f32 *, 0x1C))) {
        M2C_FIELD(arg0, s16 *, 0x8A) = 0x3C;
        call_func_80034E8C_35A8C(&func_080006B8_6EC0E8);
    }
}
