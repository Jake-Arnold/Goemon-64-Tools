#include "m2c_types.h"
extern unsigned char func_80013D54_14954[];
#define CALL_func_80013D54_14954 ((s32 (*)(M2C_UNK))func_80013D54_14954)
extern unsigned char func_80023B54_24754[];
#define CALL_func_80023B54_24754 ((s32 (*)(M2C_UNK))func_80023B54_24754)
extern unsigned char func_80023D9C_2499C[];
#define CALL_func_80023D9C_2499C ((s32 (*)(M2C_UNK))func_80023D9C_2499C)
extern unsigned char func_80034E8C_35A8C[];
#define CALL_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern unsigned char func_80225180_5E0710[];
#define CALL_func_80225180_5E0710 ((void * (*)(s32, M2C_UNK *, M2C_UNK, M2C_UNK, f32, s32))func_80225180_5E0710)
extern M2C_UNK func_08002748_728178;
extern M2C_UNK func_080027B4_7281E4;

void func_08002674_7280A4(s32 arg0, M2C_UNK arg1) {
    *(volatile int *)0x80000000 = 1;
    {

    void *temp_v0;

    if ((CALL_func_80023D9C_2499C(0xEE) != 0) || (CALL_func_80023B54_24754(2) != 0)) {
        CALL_func_80034E8C_35A8C(&func_08002748_728178);
        return;
    }
    temp_v0 = CALL_func_80225180_5E0710(arg0, &func_080027B4_7281E4, 0xC0C00000, 0x42FA0000, -102.0f, 0x8000);
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, s16 *, 0x28) = 0x3E;

        M2C_FIELD(temp_v0, s32 *, 0x2C) = CALL_func_80013D54_14954(0x3E);
    }
    CALL_func_80034E8C_35A8C(&func_08002748_728178);
}
}
