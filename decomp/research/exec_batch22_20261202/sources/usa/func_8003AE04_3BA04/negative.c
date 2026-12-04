#include "m2c_types.h"

void func_8003AEB0_3BAB0(void);
void func_8003AFB0_3BBB0(void);
void func_8003B394_3BF94(void);
void func_8003C184_3CD84(void);
void func_8003C6B8_3D2B8(void);
extern u8 D_801C1728_1C2328[];

void func_8003AE04_3BA04(void) {
    if (M2C_FIELD(*(void **)D_801C1728_1C2328, u8 *, 0x7D) != 0) {
        func_8003C6B8_3D2B8();
    }
    if (M2C_FIELD(*(void **)D_801C1728_1C2328, u16 *, 0x9A) != 0) {
        func_8003C184_3CD84();
    }
    if (M2C_FIELD(*(void **)D_801C1728_1C2328, u8 *, 6) & 2) {
        func_8003AEB0_3BAB0();
    }
    if (M2C_FIELD(*(void **)D_801C1728_1C2328, u16 *, 0x4C) != 0) {
        func_8003B394_3BF94();
    }
    if (M2C_FIELD(*(void **)D_801C1728_1C2328, u8 *, 6) & 1) {
        func_8003AFB0_3BBB0();
    }

    *(volatile int *)0x80000000 = 1;
}
