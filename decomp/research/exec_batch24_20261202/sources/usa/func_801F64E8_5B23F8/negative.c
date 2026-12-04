#include "m2c_types.h"

void func_801DACDC_596BEC(void *, u8);
void func_801E3D04_59FC14(void *, s32);
void func_801E8078_5A3F88(void *, s32);
extern u8 D_800C7DB2[];
extern u8 D_8015C604[];
extern u8 D_8015C6AC[];
extern u8 D_8020448C_5C039C[];

void func_801F64E8_5B23F8(void *arg0, u8 arg1) {
    u8 temp_v0;

    *M2C_FIELD(arg0, s16 **, 0x5C) = 1;
    func_801E3D04_59FC14(arg0, 0x10);
    if (!(*(u16 *)(D_800C7DB2 + (M2C_FIELD(arg0, u8 *, 0x90) * 0x18)) & 0x4000) || (*(s32 *)D_8015C604 != 1)) {
        func_801DACDC_596BEC(arg0, arg1);
    }
    temp_v0 = M2C_FIELD(arg0, u8 *, 0x60);
    func_801E8078_5A3F88(arg0, ((s32 (*)[3])D_8020448C_5C039C)[temp_v0][((s32 *)D_8015C6AC)[temp_v0]]);

    *(volatile int *)0x80000000 = 1;
}
