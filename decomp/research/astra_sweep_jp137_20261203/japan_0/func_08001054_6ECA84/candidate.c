#include "m2c_types.h"

extern char func_8021DFEC_5D957C;
extern char func_8021FB40_5DB0D0;
extern char func_8021FE0C_5DB39C;
extern char func_80220F04_5DC494;

void func_08001054_6ECA84(void *arg0, void *arg1) {
    ((M2C_UNK  (*)(void *, M2C_UNK))&func_80220F04_5DC494)(arg0, 0x3F800000);
    M2C_FIELD(arg0, f32 *, 0x78) = (f32) -M2C_FIELD(arg0, f32 *, 0x78);
    M2C_FIELD(arg0, f32 *, 0x80) = (f32) -M2C_FIELD(arg0, f32 *, 0x80);
    M2C_FIELD(arg1, s16 *, 0x16) = ((s16 (*)(f32, f32))&func_8021FB40_5DB0D0)(M2C_FIELD(arg0, f32 *, 0x78), M2C_FIELD(arg0, f32 *, 0x80));
    ((M2C_UNK (*)(void *))&func_8021DFEC_5D957C)(arg0);
    ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))&func_8021FE0C_5DB39C)(arg0, 0, 0);
}
