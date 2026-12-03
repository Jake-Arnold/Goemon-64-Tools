#include "m2c_types.h"
M2C_UNK func_8003BDF4_3C9F4(void);               /* extern */
typedef struct { u8 pad148[148]; u8 f94; u8 pad154[5]; u16 f9a; u16 f9c; u8 pad159[1]; u8 f9f; u16 fa0; } Channel;
extern Channel *D_80178E00_179A00;

void func_8003BD78_3C978(void) {
    u8 temp_v1;
    u8 temp_v1_2;

    temp_v1 = D_80178E00_179A00->f94;
    if (M2C_FIELD(D_80178E00_179A00, u8 *, 0x94)) {
        D_80178E00_179A00->f94 -= 1;
        return;
    }
    temp_v1_2 = D_80178E00_179A00->f9f;
    if (M2C_FIELD(D_80178E00_179A00, u8 *, 0x9F)) {
        D_80178E00_179A00->f9f -= 1;
        if (D_80178E00_179A00->f9f != 0) {
            D_80178E00_179A00->f9c = (u16) (D_80178E00_179A00->f9c + D_80178E00_179A00->fa0);
        } else {
            D_80178E00_179A00->f9c = (u16) D_80178E00_179A00->f9a;
        }
    }
    func_8003BDF4_3C9F4();

    *(volatile s32 *)0x80000000 = 1;
}
