#include "m2c_types.h"
extern u8 func_80023D9C_2499C[];
#define call_func_80023D9C_2499C ((s32 (*)(M2C_UNK))func_80023D9C_2499C)
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern u8 func_8021BB68_5D70F8[];
#define call_func_8021BB68_5D70F8 ((M2C_UNK (*)(void *, M2C_UNK))func_8021BB68_5D70F8)
extern u8 func_8021CDBC_5D834C[];
#define call_func_8021CDBC_5D834C ((s32 (*)(void *, M2C_UNK))func_8021CDBC_5D834C)
extern u8 func_8021DB18_5D90A8[];
#define call_func_8021DB18_5D90A8 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021DB18_5D90A8)
extern f32 D_08008AB0_6CCC70;
extern M2C_UNK func_080073BC_6CB57C;

void func_080072E8_6CB4A8(void *arg0, void *arg1) {
    f32 scale; s32 result;
    if (call_func_80023D9C_2499C(0x1A6) != 0) {
        M2C_FIELD(arg0, s32 *, 0x68) = (s32) (M2C_FIELD(arg0, s32 *, 0x68) | 2);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x60) = 0x2006E1;
    M2C_FIELD(arg0, s8 *, 0x4C) = 8;
    call_func_8021BB68_5D70F8(arg0, 0);
    call_func_8021DB18_5D90A8(arg0, 0x1F4, 0x19, 0);
result=call_func_8021CDBC_5D834C(arg0, 1); scale=D_08008AB0_6CCC70;
    M2C_FIELD(arg0, s32 *, 0xE4)=result;
    M2C_FIELD(arg1, f32 *, 0x1C)=scale;
    M2C_FIELD(arg1, f32 *, 0x20)=scale;
    M2C_FIELD(arg1, f32 *, 0x24)=scale;
    call_func_80034E8C_35A8C(&func_080073BC_6CB57C);

    *(volatile s32 *)0x80000000 = 1;
}
