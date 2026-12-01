#include "m2c_types.h"

void func_80014218_14E18(void *);
extern u8 D_801EE760_65D5B0[];
extern u8 D_801EEFF8_65DE48[];
extern u8 func_08000224_6AC774[];

void func_801D24DC_64132C(void *arg0, void *arg1) {
    f32 scale = *(f32 *)D_801EEFF8_65DE48;

    M2C_FIELD(arg0, s8 *, 0x9C) = 1;
    M2C_FIELD(arg0, s8 *, 0x74) = 0;
    M2C_FIELD(arg1, u32 *, 0x2C) = (u32)func_08000224_6AC774 + 0x10000000;
    M2C_FIELD(arg1, void **, 0x30) = D_801EE760_65D5B0;
    M2C_FIELD(arg1, u16 *, 0x14) = 0x8000;
    M2C_FIELD(arg1, u16 *, 0x16) = 0x8000;
    M2C_FIELD(arg1, u16 *, 0x18) = 0x8000;
    M2C_FIELD(arg1, s16 *, 0x34) = 0x4AA;
    M2C_FIELD(arg1, f32 *, 0x1C) = scale;
    M2C_FIELD(arg1, f32 *, 0x20) = scale;
    M2C_FIELD(arg1, f32 *, 0x24) = scale;
    M2C_FIELD(arg1, f32 *, 0x28) = 0.0f;
    func_80014218_14E18(arg1);

    *(volatile int *)0x80000000 = 1;
}
