#include "m2c_types.h"
s32 func_801D9B28_6045A8(void *, f32);
void func_801DBC28_6066A8(void *, f32);
void func_801DC97C_6073FC(void *, f32);
s32 func_801F45F0_61F070(u8 *arg0) {
    f32 *sp1C;
    s32 r;

    sp1C = M2C_FIELD(arg0, f32 * *, 0x18);
    func_801DBC28_6066A8(arg0, -1.3f);
    func_801DC97C_6073FC(arg0 + 0x74, 8.0f);
if (func_801D9B28_6045A8(arg0, -55.0f)) return 1;
if (sp1C[3] < -120.0f) return 1;
return 0;
}
