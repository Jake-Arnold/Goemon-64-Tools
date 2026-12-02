#include "m2c_types.h"

s32 func_8000DB80_E780(void);
void func_801DB72C_6061AC(void *);
void func_801DBA50_6064D0(void *, f32);
void func_801DBB3C_6065BC(void *, f32);

void func_8020763C_6320BC(void *arg0, void *arg1) {
    f32 temp_f0;
    f32 temp_f2;
    f32 var_f2;

    M2C_FIELD(arg0, f32 *, 0x70) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x74) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x78) = 1.0f;
    temp_f2 = M2C_FIELD(arg1, f32 *, 8);
    if (temp_f2 > 200.0f) {
        M2C_FIELD(arg0, f32 *, 0x70) = -1.0f;
    } else if (!(temp_f2 < -200.0f)) {
        temp_f0 = M2C_FIELD(arg0, f32 *, 0x70);
        if (temp_f0 < 0.0f) {
            var_f2 = -temp_f0;
        } else {
            var_f2 = temp_f0;
        }
        if ((f64) var_f2 != 1.0) {
            M2C_FIELD(arg0, f32 *, 0x70) = (func_8000DB80_E780() != 0) ? -1.0 : 1.0;
        }
    }
    func_801DB72C_6061AC(arg0);
    func_801DBA50_6064D0(arg0, -240.0f);
    func_801DBB3C_6065BC(arg0, -1000.0f);

    *(volatile int *)0x80000000 = 1;
}
