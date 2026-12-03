#include "m2c_types.h"
extern u8 func_80024330_24F30[];
#define call_func_80024330_24F30 ((void * (*)())func_80024330_24F30)
extern u8 func_80034C90_35890[];
#define call_func_80034C90_35890 ((M2C_UNK (*)())func_80034C90_35890)
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((void (*)(void *))func_80034E8C_35A8C)
extern f32 D_08001410_6B3350;
extern f32 D_08001414_6B3354;
extern M2C_UNK func_08000254_6B2194;
extern M2C_UNK func_08000DA0_6B2CE0;
extern M2C_UNK func_80023E20_24A20;

void func_08000F2C_6B2E6C(void *arg0, M2C_UNK arg1) {
    void *temp_v0;
    void *temp_v0_2;

    temp_v0 = call_func_80024330_24F30();
    if (temp_v0 == NULL) {
        call_func_80034C90_35890();
        return;
    }
    M2C_FIELD(arg0, void **, 0xD0) = temp_v0;
    M2C_FIELD(temp_v0, s32 *, 4) = 5;
    M2C_FIELD(temp_v0, s32 *, 8) = 4;
    M2C_FIELD(temp_v0, s32 *, 0xC) = 0xFA0;
    M2C_FIELD(temp_v0, s32 *, 0x10) = 0xBB8;
    M2C_FIELD(temp_v0, s32 *, 0) = 0;
    M2C_FIELD(temp_v0, s8 *, 0x24) = 0;
    M2C_FIELD(temp_v0, s8 *, 0x25) = 0;
    M2C_FIELD(temp_v0, u8 *, 0x26) = 0x60;
    M2C_FIELD(temp_v0, u8 *, 0x27) = 0xC0;
    M2C_FIELD(temp_v0, f32 *, 0x14) = (f32) D_08001410_6B3350;
    M2C_FIELD(temp_v0, f32 *, 0x18) = (f32) D_08001414_6B3354;
    temp_v0_2 = M2C_FIELD(arg0, void **, 0x18);
    M2C_FIELD(temp_v0_2, f32 *, 8) = 0.0f;
    M2C_FIELD(temp_v0_2, f32 *, 0xC) = 10.0f;
    M2C_FIELD(temp_v0_2, f32 *, 0x10) = 0.0f;
    M2C_FIELD(temp_v0, M2C_UNK **, 0x1C) = &func_08000DA0_6B2CE0;
    M2C_FIELD(temp_v0, M2C_UNK **, 0x20) = &func_08000254_6B2194;
    call_func_80034E8C_35A8C(&func_80023E20_24A20);
}
