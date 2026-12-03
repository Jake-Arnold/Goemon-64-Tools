#include "m2c_types.h"
M2C_UNK func_80034B44_35744();                      /* extern */
M2C_UNK *func_80035DC8_369C8(void *, M2C_UNK *, M2C_UNK); /* extern */
s32 func_801D2F64_641454(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_801D3714_641C04(void *, M2C_UNK *);    /* extern */
extern M2C_UNK D_801F35D0_661AC0;
extern void (*D_801F3618_661B08[])(void *,void *);

void func_801E4D60_653250(void *arg0, M2C_UNK arg1) {
    M2C_UNK *var_s0;

    var_s0 = M2C_FIELD(arg0, M2C_UNK **, 0x18);
    if (var_s0 != NULL) {
        do {
            if (func_801D2F64_641454(var_s0, &D_801F35D0_661AC0, 0, 0, 8) != 0) {
                func_801D3714_641C04(arg0, var_s0);
                var_s0 = func_80035DC8_369C8(arg0, var_s0, 1);
            } else {
                var_s0 = *var_s0;
            }
        } while (var_s0 != NULL);
        var_s0 = M2C_FIELD(arg0, M2C_UNK **, 0x18);
    }
    D_801F3618_661B08[M2C_FIELD(arg0, u8 *, 0x6A)](arg0, var_s0);
    if ((M2C_FIELD(arg0, M2C_UNK **, 0x18) == NULL) && !(M2C_FIELD(arg0, s8 *, 0x78) & 1)) {
        func_80034B44_35744();
    }
}
