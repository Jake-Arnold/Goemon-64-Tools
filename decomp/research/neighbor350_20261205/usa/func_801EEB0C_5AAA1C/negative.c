#include "m2c_types.h"
M2C_UNK func_801EE0C8_5A9FD8(s32, M2C_UNK);         /* extern */
M2C_UNK func_801EE530_5AA440(s32, void *, s32, s32, f32); /* extern */
M2C_UNK func_801EE688_5AA598(void *, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK D_80204D70_5C0C80;
typedef struct {float x,y,z;}Vec;extern Vec D_80204E78_5C0D88[];
extern int D_8020D220_5C9130[];

void func_801EEB0C_5AAA1C(void *arg0, void *arg1, s32 arg2) {
    void * unused_vector; s32 sp30;
    s32 sp2C;
    void *temp_s0;
    void *temp_v0;

    temp_s0 = M2C_FIELD(arg0, void **, 0x1c);
    sp30 = M2C_FIELD(temp_s0, s32 *, 0);
    sp2C = M2C_FIELD(arg1, s32 *, 0x18);
    func_801EE688_5AA598(temp_s0, &D_80204D70_5C0C80, 0);
    M2C_FIELD(temp_s0, s32 *, 0x40) = (s32) D_8020D220_5C9130[M2C_FIELD(arg1, u8 *, 0x90)];
    temp_v0 = &D_80204E78_5C0D88[arg2];
    func_801EE530_5AA440(sp2C, temp_s0, M2C_FIELD(temp_v0, s32 *, 0), M2C_FIELD(temp_v0, s32 *, 4), M2C_FIELD(temp_v0, f32 *, 8));
    func_801EE0C8_5A9FD8(sp30, 5);
}
