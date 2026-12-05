#include "m2c_types.h"
M2C_UNK func_801D5DC0_591CD0();
M2C_UNK func_801D5ECC_591DDC();
M2C_UNK func_801D7B74_593A84();
M2C_UNK func_801D7F20_593E30();
extern u16 D_8020D1D6_5C90E6;

void func_801D6444_592354(void *arg0, void *arg1) {
    s32 temp_t6;

    temp_t6 = M2C_FIELD(arg1, s32 *, 0x30) & 0x8FFFFFFE;
    if (M2C_FIELD(arg0, u8 *, 0xBD) != 0) {
        M2C_FIELD(arg0, s8 *, 0xAB) = 0;
        M2C_FIELD(arg0, u16 *, 0x6A) = (u16) M2C_FIELD(arg0, u16 *, 0x66);
        func_801D7B74_593A84(arg0, temp_t6, 0x120, 0x120);
        M2C_FIELD(arg0, u16 *, 0x6A) = (u16) D_8020D1D6_5C90E6;
    } else {
        M2C_FIELD(arg0, s16 *, 0xB8) = 0;
        func_801D7B74_593A84((s32) arg0, temp_t6, 0x7800, 0x7800);
        if (M2C_FIELD(arg0, u8 *, 0xA3) != 0) {
            M2C_FIELD(arg0, u16 *, 0x6A) = (u16) D_8020D1D6_5C90E6;
        }
        M2C_FIELD(arg0, s16 *, 0xB8) = 0;
    }
    func_801D7F20_593E30(arg0, temp_t6);
    func_801D5DC0_591CD0(arg0, temp_t6);
    func_801D5ECC_591DDC(arg0, temp_t6);
}
