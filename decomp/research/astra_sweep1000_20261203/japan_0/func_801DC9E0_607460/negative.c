#include "m2c_types.h"
void *func_800354C4_360C4(void *, void *, void *, f32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32); /* extern */
extern M2C_UNK D_802100A8_63AB28;
extern M2C_UNK func_080003C0_6B1490;
extern M2C_UNK func_801DCAA0_607520;

void func_801DC9E0_607460(s32 arg0, f32 arg1, u8 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7) {
    void *temp_v0,*part;

    temp_v0 = func_800354C4_360C4( &func_801DCAA0_607520, (void*)((u32)&func_080003C0_6B1490+0x40000000), &D_802100A8_63AB28, arg3, arg4, arg5, 0x8000, 0x8000, 0x8000, arg1, arg1, arg1, 0x509, 0);
    if (temp_v0 != NULL) {
        part=M2C_FIELD(temp_v0, void **, 0x18);
        M2C_FIELD(temp_v0, f32 *, 0x94) = arg7;
        M2C_FIELD(temp_v0, f32 *, 0x74) = arg7;
        M2C_FIELD(temp_v0, f32 *, 0x70) = 0.0f;
        M2C_FIELD(temp_v0, f32 *, 0x78) = 0.0f;
        M2C_FIELD(temp_v0, f32 *, 0x90) = arg6;
        M2C_FIELD(part, u8 *, 5) = arg2;
    }

    *(volatile s32 *)0x80000000 = 1;
}
