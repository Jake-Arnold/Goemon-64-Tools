#include "m2c_types.h"
extern unsigned char func_80013D54_14954[];
#define CALL_func_80013D54_14954 ((s32 (*)(M2C_UNK))func_80013D54_14954)
extern unsigned char func_80023AB0_246B0[];
#define CALL_func_80023AB0_246B0 ((M2C_UNK (*)(M2C_UNK))func_80023AB0_246B0)
extern unsigned char func_80034B44_35744[];
#define CALL_func_80034B44_35744 ((M2C_UNK (*)())func_80034B44_35744)
extern unsigned char func_80034E84_35A84[];
#define CALL_func_80034E84_35A84 ((M2C_UNK (*)(void *, M2C_UNK *))func_80034E84_35A84)
extern unsigned char func_80034E8C_35A8C[];
#define CALL_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern unsigned char func_80034EB4_35AB4[];
#define CALL_func_80034EB4_35AB4 ((M2C_UNK (*)(void *, M2C_UNK *))func_80034EB4_35AB4)
extern unsigned char func_8021BF18_5D74A8[];
#define CALL_func_8021BF18_5D74A8 ((void * (*)(void *,M2C_UNK *, M2C_UNK))func_8021BF18_5D74A8)
extern unsigned char D_080004D4_725F04[];
extern unsigned char D_80162420_163020[];
extern unsigned char func_080028E0_728310[];
extern unsigned char func_8021DCA0_5D9230[];
extern unsigned char func_8021DFCC_5D955C[];

void func_080027B4_7281E4(void *arg0, M2C_UNK arg1) {
    u8 *temp_v0;

    temp_v0 = CALL_func_8021BF18_5D74A8(arg0,&D_080004D4_725F04, 9);
    if (temp_v0 != NULL) {
        CALL_func_80023AB0_246B0(2);
        M2C_FIELD(temp_v0, s16 *, 0x28) = 0x1A;
        M2C_FIELD(temp_v0, s32 *, 0x2C) = CALL_func_80013D54_14954(0x1A);
        M2C_FIELD(temp_v0, u8 *, 0x74) = (u8) M2C_FIELD(&D_80162420_163020, u8 *, 0xD8);
        M2C_FIELD(&D_80162420_163020, u8 *, 0xD8) = (u8) (M2C_FIELD(&D_80162420_163020, u8 *, 0xD8) + 1);
        CALL_func_80034E84_35A84(temp_v0, &func_8021DFCC_5D955C);
        CALL_func_80034EB4_35AB4(temp_v0, &func_8021DCA0_5D9230);
        M2C_FIELD(M2C_FIELD(temp_v0, void **, 0x18), f32 *, 8) = -6.0f;
        M2C_FIELD(M2C_FIELD(temp_v0, void **, 0x18), f32 *, 0xC) = 125.0f;
        M2C_FIELD(M2C_FIELD(temp_v0, void **, 0x18), f32 *, 0x10) = -102.0f;
        M2C_FIELD(temp_v0, s32 *, 0xD0) = 0xEE0000;
        M2C_FIELD(arg0, void **, 0xEC) = temp_v0;
        CALL_func_80034E8C_35A8C(&func_080028E0_728310);
        return;
    }
    CALL_func_80034B44_35744();

    *(volatile s32 *)0x80000000 = 1;
}
