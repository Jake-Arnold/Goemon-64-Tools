#include "m2c_types.h"
M2C_UNK func_8002A398_2AF98(void *, f32, f32, f32); /* extern */

void func_801F317C_5AF14C(void *arg0, void *arg1) {
    struct {u8 pad[0x1c]; f32 height; u8 gap[0x18]; s16 valid; u8 tail[14];} sp30;
    char pad[4];
    f32 temp_f0;

    if ((arg1 != NULL) && (arg0 != NULL)) {
        func_8002A398_2AF98(&sp30, M2C_FIELD(arg0, f32 *, 8), M2C_FIELD(arg0, f32 *, 0xC), M2C_FIELD(arg0, f32 *, 0x10));
        if ((sp30.valid != 0) && (sp30.height < 0.0f)) {
            M2C_FIELD(arg1, s8 *, 0x64) = 0;
            temp_f0 = M2C_FIELD(arg0, f32 *, 0x1C);
            M2C_FIELD(arg1,f32 *,0x1c)=M2C_FIELD(arg1,f32 *,0x20)=M2C_FIELD(arg1,f32 *,0x24)=temp_f0;
            M2C_FIELD(arg1, f32 *, 8) = (f32) M2C_FIELD(arg0, f32 *, 8);
            M2C_FIELD(arg1, f32 *, 0xC) = (f32) ((f64) (M2C_FIELD(arg0, f32 *, 0xC) + sp30.height) + 1.0);
            M2C_FIELD(arg1, f32 *, 0x10) = (f32) M2C_FIELD(arg0, f32 *, 0x10);
            return;
        }
        M2C_FIELD(arg1, s8 *, 0x64) = 1;
    }

    *(volatile s32 *)0x80000000 = 1;
}
