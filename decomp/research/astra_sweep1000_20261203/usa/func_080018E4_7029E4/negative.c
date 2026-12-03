#include "m2c_types.h"
extern char func_0800140C_70250C;
extern char func_08001460_702560;
extern char func_80003E10_4A10;
extern char func_8003521C_35E1C;
extern char func_8021664C_5D1B1C;
extern u16 D_8015CDC0;
extern M2C_UNK func_08001868_702968;

void func_080018E4_7029E4(void *arg0, M2C_UNK arg1) {
u16 temp_a0;

    temp_a0 = M2C_FIELD(arg0, u16 *, 0xDE);
    M2C_FIELD(arg0, u16 *, 0xDE) = (u16) (temp_a0 + 1);
    M2C_FIELD(arg0, s16 *, 0xDA) = (s16) ((s16) (((f32 (*)(u16)) &func_80003E10_4A10)(temp_a0) * 2048.0f) & 0xffff);
    ((M2C_UNK (*)(u8 *)) &func_08001460_702560)(arg0);
    ((M2C_UNK (*)(u8 *)) &func_0800140C_70250C)(arg0);
    if (!(M2C_FIELD(arg0, u16 *, 0xDE) & 0x1FF) && (D_8015CDC0 != 0)) {
        M2C_FIELD(arg0, s16 *, 0x8A) = 0;
        ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK)) &func_8021664C_5D1B1C)(arg0, 0, 0x3E800000, 1);
        ((M2C_UNK (*)(M2C_UNK *)) &func_8003521C_35E1C)(&func_08001868_702968);
    }
    *(volatile s32 *)0x80000000 = 1;
}
