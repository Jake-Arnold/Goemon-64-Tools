#include "m2c_types.h"
extern char func_80034E84_35A84;     /* extern */
extern char func_80034E8C_35A8C;             /* extern */
extern char func_80034EB4_35AB4;     /* extern */
extern char func_8021BB8C_5D711C;              /* extern */
extern char func_8021EFDC_5DA56C; /* extern */
extern struct { char pad0[216]; u8 atd8; } D_80162420_163020;
extern M2C_UNK func_08002C98_73B7D8;
extern M2C_UNK func_8021DCA0_5D9230;
extern M2C_UNK func_8021DFCC_5D955C;

void func_08002F2C_73BA6C(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0x60) = 0x20;
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x367;
    ((void (*)(void *,int)) &func_8021BB8C_5D711C)(arg0, 1);
    M2C_FIELD(arg1, s8 *, 5) = 8;
    M2C_FIELD(arg1, s32 *, 0x30) = (s32) (((s32 (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32)) &func_8021EFDC_5DA56C)(arg0, 0xA0, 0xFF, 0xFF, 0) | 0x20000000);
    M2C_FIELD(arg1, f32 *, 0x24) = 1.0f;
    M2C_FIELD(arg1, f32 *, 0x20) = 1.0f;
    M2C_FIELD(arg1, f32 *, 0x1C) = 1.0f;
    ((void (*)(void *, M2C_UNK *)) &func_80034E84_35A84)(arg0, &func_8021DFCC_5D955C);
    ((void (*)(void *, M2C_UNK *)) &func_80034EB4_35AB4)(arg0, &func_8021DCA0_5D9230);
    M2C_FIELD(arg0, u8 *, 0x74) = (u8) D_80162420_163020.atd8;
    D_80162420_163020.atd8 = (u8) (D_80162420_163020.atd8 + 1);
    ((void (*)(M2C_UNK *)) &func_80034E8C_35A8C)(&func_08002C98_73B7D8);

    *(volatile s32 *)0x80000000 = 1;
}
