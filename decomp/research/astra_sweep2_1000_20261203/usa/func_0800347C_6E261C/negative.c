#include "m2c_types.h"
extern u8 func_8003521C_35E1C[];
#define call_func_8003521C_35E1C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern u8 func_8021927C_5D474C[];
#define call_func_8021927C_5D474C ((M2C_UNK (*)(void *))func_8021927C_5D474C)
extern u8 func_8021B73C_5D6C0C[];
#define call_func_8021B73C_5D6C0C ((s32 (*)(void *, f32))func_8021B73C_5D6C0C)
extern M2C_UNK func_0800317C_6E231C;
extern M2C_UNK func_08003504_6E26A4;

void func_0800347C_6E261C(void *arg0, M2C_UNK arg1) {
    u32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u16 *, 0x8A);
    M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0 - 1);
    if (temp_v0 == 0) {
        if (call_func_8021B73C_5D6C0C(arg0, 200.0f) != 0) {
            call_func_8021927C_5D474C(arg0);
            call_func_8003521C_35E1C(&func_0800317C_6E231C);
            return;
        }
        call_func_8003521C_35E1C(&func_08003504_6E26A4);
    }

    *(volatile s32 *)0x80000000 = 1;
}
