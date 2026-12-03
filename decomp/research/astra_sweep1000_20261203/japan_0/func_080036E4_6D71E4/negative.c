#include "m2c_types.h"
extern char func_80034E8C_35A8C;
#define CALL_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))&func_80034E8C_35A8C)
extern M2C_UNK func_08003668_6D7168;

void func_080036E4_6D71E4(void *arg0, void *arg1) {
    u16 temp_v0;

    M2C_FIELD(arg1, s16 *, 0x18) = (s16) ((s16) (M2C_FIELD(arg0, f32 *, 0x7C) * 64.0f) & 0x3FF);

    M2C_FIELD(arg0, f32 *, 0x7C) = 1.0f;

    if (M2C_FIELD(arg0, u16 *, 0x8A)--) return; else  {
        M2C_FIELD(arg0, u16 *, 0x8A) = 0xFU;
        M2C_FIELD(arg0, f32 *, 0x7C) = 0.0f;
        CALL_func_80034E8C_35A8C(&func_08003668_6D7168);
    }

    *(volatile s32 *)0x80000000 = 1;
}
