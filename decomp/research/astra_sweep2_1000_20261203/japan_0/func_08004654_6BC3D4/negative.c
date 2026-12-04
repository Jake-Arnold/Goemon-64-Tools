#include "m2c_types.h"
extern u8 func_80023D9C_2499C[];
#define call_func_80023D9C_2499C ((s32 (*)(M2C_UNK, void *))func_80023D9C_2499C)
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern u8 func_8021EFDC_5DA56C[];
#define call_func_8021EFDC_5DA56C ((s32 (*)(void *, s32, s32, s32, s32))func_8021EFDC_5DA56C)
extern M2C_UNK func_08004708_6BC488;

void func_08004654_6BC3D4(void *arg0, void *arg1) {
    void *parent;
    void *temp_v1;

    parent = M2C_FIELD(arg0, void **, 0xD0);
    temp_v1 = M2C_FIELD(parent, void **, 0x18);
    call_func_8021EFDC_5DA56C(arg0, M2C_FIELD(arg0, u8 *, 0xEC), 0x78, 0x78, 0x78);
    M2C_FIELD(arg1, f32 *, 8) = (f32) M2C_FIELD(temp_v1, f32 *, 8);
    M2C_FIELD(arg1, f32 *, 0xC) = (f32) (M2C_FIELD(temp_v1, f32 *, 0xC) - 15.0f);
    M2C_FIELD(arg1, f32 *, 0x10) = (f32) M2C_FIELD(temp_v1, f32 *, 0x10);
    if (call_func_80023D9C_2499C(0x178, arg1) != 0) {
        M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) | 0x20);
        call_func_80034E8C_35A8C(&func_08004708_6BC488);
    }
}
