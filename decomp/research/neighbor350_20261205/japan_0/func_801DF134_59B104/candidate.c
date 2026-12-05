#include "m2c_types.h"
M2C_UNK func_80013DA8_149A8(void *, void *);        /* extern */

struct CoordPair { int pos[2]; };
void func_801DF134_59B104(void *arg0) {
    void *temp_v0;
    void **temp_v1;
    void *temp_a0;

    if (arg0 != NULL) {
        temp_v0 = M2C_FIELD(arg0, void **, 0x18);
        if (temp_v0 != NULL) {
            temp_v1 = M2C_FIELD(temp_v0, void ***, 0);
            if (temp_v1 != NULL) {
                temp_a0 = *temp_v1;
                if ((temp_a0 != NULL) && (M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), u8 *, 0x69) == 0)) {
                    *(struct CoordPair *)((s8*)temp_a0+0x34) = *(struct CoordPair *)((s8*)temp_v0+0x34);
                    func_80013DA8_149A8(temp_a0, arg0);
                    M2C_FIELD(temp_a0, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_v0, s32 *, 0x2C) + 1);
                    M2C_FIELD(temp_a0, f32 *, 0x28) = (f32) M2C_FIELD(temp_v0, f32 *, 0x28);
                    M2C_FIELD(temp_a0, f32 *, 0x70) = (f32) M2C_FIELD(temp_v0, f32 *, 0x70);
                }
            }
        }
    }
}
