#include "m2c_types.h"
M2C_UNK func_80034F5C_35B5C(M2C_UNK *);             /* extern */
M2C_UNK func_801EDAA8_65BF98(void *,s32,f32,f32, f32, f32, f32, f32, f32, f32, f32); /* extern */
extern M2C_UNK D_801F3B48_662038;
extern u8 func_08001554_6B5454[];
extern M2C_UNK func_801E0CF0_64F1E0;

void func_801E0C00_64F0F0(void *arg0, void *arg1) {
    M2C_FIELD(arg1, void **, 0x2C) = (void *) ((u32)(func_08001554_6B5454+0x2C) + 0x40000000);
    M2C_FIELD(arg1, M2C_UNK **, 0x30) = &D_801F3B48_662038;
    if (M2C_FIELD(arg0, u8 *, 0x9E) != 0) {
        M2C_FIELD(arg1, s16 *, 0x14) = 0;
        M2C_FIELD(arg1, s16 *, 0x16) = 0x100;
        M2C_FIELD(arg1, s16 *, 0x18) = 0;
        func_801EDAA8_65BF98(arg0,0x37, 15.0f, 85.0f, 50.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    } else {
        M2C_FIELD(arg1, s16 *, 0x14) = 0;
        M2C_FIELD(arg1, s16 *, 0x16) = 0x200;
        M2C_FIELD(arg1, s16 *, 0x18) = 0;
        func_801EDAA8_65BF98(arg0,0x37, 50.0f, 85.0f, 15.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    }
    func_80034F5C_35B5C(&func_801E0CF0_64F1E0);

    *(volatile s32 *)0x80000000 = 1;
}
