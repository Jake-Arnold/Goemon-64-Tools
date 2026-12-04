#include "m2c_types.h"

extern u8 D_8006E920_6F520[];
extern u8 D_801C1728_1C2328[];

void func_8003C3C0_3CFC0(void) {
    M2C_FIELD(*(void **)D_801C1728_1C2328, u16 *, 0x90) += M2C_FIELD(*(void **)D_801C1728_1C2328, u8 *, 0x92);
    if (M2C_FIELD(*(void **)D_801C1728_1C2328, u16 *, 0x90) >= 0x100) {
        M2C_FIELD(*(void **)D_801C1728_1C2328, u16 *, 0x90) &= 0xFF;
        M2C_FIELD(*(void **)D_801C1728_1C2328, u8 *, 6) |= 2;
        M2C_FIELD(*(void **)D_801C1728_1C2328, u16 *, 0x38) = D_8006E920_6F520[M2C_FIELD(*(void **)D_801C1728_1C2328, u8 *, 0x8D)];
        M2C_FIELD(*(void **)D_801C1728_1C2328, u8 *, 0x8D) += 1;
        M2C_FIELD(*(void **)D_801C1728_1C2328, u8 *, 0x8D) &= 0x7F;
        M2C_FIELD(*(void **)D_801C1728_1C2328, u16 *, 0x38) += D_8006E920_6F520[M2C_FIELD(*(void **)D_801C1728_1C2328, u8 *, 0x8D)] << 8;
        M2C_FIELD(*(void **)D_801C1728_1C2328, u16 *, 0x38) &= M2C_FIELD(*(void **)D_801C1728_1C2328, u16 *, 0x8E);
    }

    *(volatile int *)0x80000000 = 1;
}
