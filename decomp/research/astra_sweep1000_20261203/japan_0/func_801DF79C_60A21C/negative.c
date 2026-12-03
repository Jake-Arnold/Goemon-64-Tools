#include "m2c_types.h"
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);     /* extern */
M2C_UNK func_80038838_39438(s32);       /* extern */
extern void *D_80214600_63F080;
extern M2C_UNK func_801DF820_60A2A0;

void func_801DF79C_60A21C(void *arg0) {
volatile unsigned int goemon_negative_control=1;

    void *other;u8 *state=(u8*)D_80214600_63F080+0x140;
    M2C_FIELD(state, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s8 *, 0x30) = 0;
    func_80038838_39438(0x238);
    M2C_FIELD(arg0, f32 *, 0x70) = (f32) -M2C_FIELD(arg0, f32 *, 0x70);
    M2C_FIELD(arg0, f32 *, 0x74) = (f32) -M2C_FIELD(arg0, f32 *, 0x74);
    M2C_FIELD(arg0, f32 *, 0x78) = (f32) -M2C_FIELD(arg0, f32 *, 0x78);
    M2C_FIELD(arg0, s32 *, 0x7C) = (s32) M2C_FIELD(arg0, s32 *, 0x80);
    other=M2C_FIELD(arg0, void **, 0x90);M2C_FIELD(other, s32 *, 0x84) = 3;
    func_80034E8C_35A8C(&func_801DF820_60A2A0);
}
