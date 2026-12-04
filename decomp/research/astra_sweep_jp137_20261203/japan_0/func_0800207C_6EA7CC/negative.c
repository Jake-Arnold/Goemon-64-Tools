#include "m2c_types.h"

extern char func_8021DFEC_5D957C;
extern char func_8021E1B8_5D9748;
extern char func_8021FB40_5DB0D0;
extern char func_8021FE0C_5DB39C;

void func_0800207C_6EA7CC(void *arg0, void *arg1) {
    ((M2C_UNK  (*)(void *))&func_8021E1B8_5D9748)(arg0);
    M2C_FIELD(arg1, s16 *, 0x16) = ((s16 (*)(f32, f32))&func_8021FB40_5DB0D0)(M2C_FIELD(arg0, f32 *, 0x7c), M2C_FIELD(arg0, f32 *, 0x80));
    ((M2C_UNK (*)(void *))&func_8021DFEC_5D957C)(arg0);
    ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))&func_8021FE0C_5DB39C)(arg0, 0, 0);
}
