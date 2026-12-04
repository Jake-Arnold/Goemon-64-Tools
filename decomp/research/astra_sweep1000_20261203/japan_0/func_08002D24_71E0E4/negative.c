#include "m2c_types.h"
extern s32 func_80023D9C_2499C();
#define CALL_func_80023D9C_2499C ((s32 (*)(M2C_UNK))func_80023D9C_2499C)
extern unsigned char func_80034B44_35744[];
#define CALL_func_80034B44_35744 ((M2C_UNK (*)())func_80034B44_35744)
extern unsigned char func_80034E8C_35A8C[];
#define CALL_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern unsigned char func_80226800_5E1D90[];
#define CALL_func_80226800_5E1D90 ((M2C_UNK (*)(u8 *))func_80226800_5E1D90)
extern unsigned char func_8022697C_5E1F0C[];
#define CALL_func_8022697C_5E1F0C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8022697C_5E1F0C)
extern unsigned char func_08002DD8_71E198[];

void func_08002D24_71E0E4(void *arg0, M2C_UNK arg1) {



    if ((((s32 (*)(s32))&func_80023D9C_2499C)(0x28) != 0) && (((s32 (*)(s32))&func_80023D9C_2499C)(0x31) == 0)) {
        CALL_func_80034B44_35744();
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x300;
    CALL_func_8022697C_5E1F0C(arg0, 0, 0x3F000000, 1);
    CALL_func_80226800_5E1D90(arg0);
    M2C_FIELD(arg0, s8 *, 0x99) = 8;
    CALL_func_80034E8C_35A8C(&func_08002DD8_71E198);

    *(volatile s32 *)0x80000000 = 1;
}
