#include "m2c_types.h"
extern f32 func_8001B13C_1BD3C();
#define frame_length ((f32 (*)(void *))func_8001B13C_1BD3C)
M2C_UNK func_801E019C_59C16C(void *, s32);
M2C_UNK func_801EA710_5A66E0(void *, s32, s32); /* extern */
extern s32 D_80209230_5C5200[];
extern s32 D_80209240_5C5210[];
extern s32 D_80209250_5C5220[];

void func_801E4C20_5A0BF0(void *arg0, void *arg1) {
    u8 temp_t7;
    u8 temp_t8;

    if ((frame_length(arg1) - 1.0f) <= M2C_FIELD(arg1, f32 *, 0x28)) {
        func_801E019C_59C16C(arg0, 0x4F);

        func_801EA710_5A66E0(arg0, D_80209230_5C5200[M2C_FIELD(arg0,u8 *,0x60)], D_80209250_5C5220[M2C_FIELD(arg0,u8 *,0x60)]);
        return;
    }

    func_801EA710_5A66E0(arg0, D_80209230_5C5200[M2C_FIELD(arg0,u8 *,0x60)], D_80209240_5C5210[M2C_FIELD(arg0,u8 *,0x60)]);

    *(volatile s32 *)0x80000000 = 1;
}
