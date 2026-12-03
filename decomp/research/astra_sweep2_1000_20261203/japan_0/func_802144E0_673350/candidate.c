#include "m2c_types.h"
extern u8 D_8021B970_67A7E0[];
extern s8 D_8021BBBD_67AA2D[];

s32 func_802144E0_673350(s32 arg0, M2C_UNK arg1, f32 *arg2, f32 *arg3, f32 *arg4) {
    void *temp_a0;

    s32 index=D_8021BBBD_67AA2D[arg0 * 22];
    if ((arg0 & 0xFF) >= 0xF) {
        return 0;
    }
    temp_a0 = index * 12 + D_8021B970_67A7E0;
    *arg2 = M2C_FIELD(temp_a0, f32 *, 0);
    *arg3 = M2C_FIELD(temp_a0, f32 *, 4);
    *arg4 = M2C_FIELD(temp_a0, f32 *, 8);
    return 1;
}
