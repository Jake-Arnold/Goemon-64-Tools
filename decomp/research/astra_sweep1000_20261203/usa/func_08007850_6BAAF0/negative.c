#include "m2c_types.h"
extern char func_8000FBE0_107E0;
#define CALL_func_8000FBE0_107E0 ((s32 (*)(void *, M2C_UNK, s32, M2C_UNK, f32))&func_8000FBE0_107E0)
extern char func_8003521C_35E1C;
#define CALL_func_8003521C_35E1C ((M2C_UNK (*)(M2C_UNK *))&func_8003521C_35E1C)
extern s32 D_8015CDB4;
extern M2C_UNK func_080078B8_6BAB58;

void func_08007850_6BAAF0(void *arg0, M2C_UNK arg1) {
    s32 handle=D_8015CDB4;
    M2C_FIELD(arg0, s16 *, 0x8A) = 0xB4;
    M2C_FIELD(arg0, s32 *, 0xD4) = CALL_func_8000FBE0_107E0(arg0,0x203, handle, arg1, 800.0f);
    CALL_func_8003521C_35E1C(&func_080078B8_6BAB58);

    *(volatile s32 *)0x80000000 = 1;
}
