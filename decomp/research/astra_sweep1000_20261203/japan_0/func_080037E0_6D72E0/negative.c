#include "m2c_types.h"
extern char func_80034E8C_35A8C;
#define CALL_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))&func_80034E8C_35A8C)
extern char func_8021E454_5D99E4;
#define CALL_func_8021E454_5D99E4 ((M2C_UNK (*)(void *))&func_8021E454_5D99E4)
extern char func_8021E548_5D9AD8;
#define CALL_func_8021E548_5D9AD8 ((s32 (*)(void *, M2C_UNK))&func_8021E548_5D9AD8)
extern char func_80220974_5DBF04;
#define CALL_func_80220974_5DBF04 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))&func_80220974_5DBF04)
extern M2C_UNK func_08003760_6D7260;

void func_080037E0_6D72E0(void *arg0, void *arg1) {
    CALL_func_8021E454_5D99E4(arg0);
    M2C_FIELD(arg1, s16 *, 0x18) = (s16) ((s16) (M2C_FIELD(arg0, f32 *, 0x7C) * 64.0f) & 0x3FF);
    CALL_func_80220974_5DBF04(arg0, 0x3F800000, 0x41F00000);
    if (CALL_func_8021E548_5D9AD8(arg0, 8) == 0) {
        M2C_FIELD(arg0, s16 *, 0x8A) = 0x78;
        CALL_func_80034E8C_35A8C(&func_08003760_6D7260);
    }

    *(volatile s32 *)0x80000000 = 1;
}
