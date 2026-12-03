#include "m2c_types.h"
extern char func_80034E84_35A84; /* extern */
extern char func_80034E8C_35A8C;             /* extern */
extern char func_80034EB4_35AB4;     /* extern */
extern char func_8021BB8C_5D711C;      /* extern */
extern struct { char pad0[216]; u8 atd8; } D_80162420_163020;
extern M2C_UNK func_080030EC_73BC2C;
extern M2C_UNK func_8021DCA0_5D9230;
extern M2C_UNK func_8021DFCC_5D955C;

void func_08003028_73BB68(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0x60) = 0x20;
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x367;
    ((M2C_UNK (*)(void *, int)) &func_8021BB8C_5D711C)(arg0, 3);
    M2C_FIELD(arg1, f32 *, 0x24) = 1.0f;
    M2C_FIELD(arg1, f32 *, 0x20) = 1.0f;
    M2C_FIELD(arg1, f32 *, 0x1C) = 1.0f;
    ((M2C_UNK (*)(void *, M2C_UNK *)) &func_80034E84_35A84)(arg0, &func_8021DFCC_5D955C);
    ((M2C_UNK (*)(void *, M2C_UNK *)) &func_80034EB4_35AB4)(arg0, &func_8021DCA0_5D9230);
    M2C_FIELD(arg0, u8 *, 0x74) = (u8) D_80162420_163020.atd8;
    D_80162420_163020.atd8 = (u8) (D_80162420_163020.atd8 + 1);
    ((M2C_UNK (*)(M2C_UNK *)) &func_80034E8C_35A8C)(&func_080030EC_73BC2C);

    *(volatile s32 *)0x80000000 = 1;
}
