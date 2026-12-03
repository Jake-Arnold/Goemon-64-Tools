#include "m2c_types.h"
extern u8 func_8003521C_35E1C[];
#define call_func_8003521C_35E1C ((M2C_UNK (*)(M2C_UNK *, M2C_UNK *))func_8003521C_35E1C)
extern u8 func_8021927C_5D474C[];
#define call_func_8021927C_5D474C ((M2C_UNK (*)())func_8021927C_5D474C)
extern u8 func_802197D8_5D4CA8[];
#define call_func_802197D8_5D4CA8 ((s32 (*)(void *, M2C_UNK))func_802197D8_5D4CA8)
extern u8 func_8021B988_5D6E58[];
#define call_func_8021B988_5D6E58 ((M2C_UNK (*)(void *, f32, f32, f32, f32))func_8021B988_5D6E58)
extern M2C_UNK D_8015CC30_15D830;
extern void *D_801FC60C_5B851C;
extern M2C_UNK func_08001EAC_6B514C;

void func_08001DF0_6B5090(void *arg0, M2C_UNK arg1) {
    call_func_8021927C_5D474C();
    if (call_func_802197D8_5D4CA8(arg0, 8) == 0) {
        call_func_8021B988_5D6E58(arg0, M2C_FIELD(D_801FC60C_5B851C, f32 *, 8), M2C_FIELD(D_801FC60C_5B851C, f32 *, 0xC), M2C_FIELD(D_801FC60C_5B851C, f32 *, 0x10), 3.0f);
        M2C_FIELD(&D_8015CC30_15D830, f32 *, 0x188) = (f32) M2C_FIELD(arg0, f32 *, 0x7C);
        M2C_FIELD(&D_8015CC30_15D830, f32 *, 0x18C) = (f32) M2C_FIELD(D_801FC60C_5B851C, f32 *, 8);
        M2C_FIELD(&D_8015CC30_15D830, f32 *, 0x190) = (f32) M2C_FIELD(D_801FC60C_5B851C, f32 *, 0xC);
        M2C_FIELD(&D_8015CC30_15D830, f32 *, 0x194) = (f32) M2C_FIELD(D_801FC60C_5B851C, f32 *, 0x10);
        call_func_8003521C_35E1C(&func_08001EAC_6B514C, &D_8015CC30_15D830);
    }
}
