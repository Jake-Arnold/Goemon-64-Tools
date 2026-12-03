#include "m2c_types.h"
extern char func_0800140C_70250C;
extern char func_08001460_702560;
extern char func_80003E10_4A10;

void func_08001868_702968(void *arg0, M2C_UNK arg1) {
f32 temp_f6;

    temp_f6 = ((f32 (*)(u16, void *)) &func_80003E10_4A10)(M2C_FIELD(arg0, u16 *, 0xDE), arg0) * 7168.0f;
M2C_FIELD(arg0, s16 *, 0xDA) = (s16) ((s16) temp_f6 & 0xffff);
M2C_FIELD(arg0, u16 *, 0xDE) = (u16) (M2C_FIELD(arg0, u16 *, 0xDE) + 3);
    ((M2C_UNK (*)(u8 *)) &func_08001460_702560)(arg0);
    ((M2C_UNK (*)(u8 *)) &func_0800140C_70250C)(arg0);

    *(volatile s32 *)0x80000000 = 1;
}
