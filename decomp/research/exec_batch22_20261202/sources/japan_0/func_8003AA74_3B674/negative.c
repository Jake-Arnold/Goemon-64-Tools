#include "m2c_types.h"

void func_8003AB20_3B720(void);
void func_8003AC20_3B820(void);
void func_8003B004_3BC04(void);
void func_8003BDF4_3C9F4(void);
void func_8003C328_3CF28(void);
extern u8 D_80178E00_179A00[];

void func_8003AA74_3B674(void) {
    if (M2C_FIELD(*(void **)D_80178E00_179A00, u8 *, 0x7D) != 0) {
        func_8003C328_3CF28();
    }
    if (M2C_FIELD(*(void **)D_80178E00_179A00, u16 *, 0x9A) != 0) {
        func_8003BDF4_3C9F4();
    }
    if (M2C_FIELD(*(void **)D_80178E00_179A00, u8 *, 6) & 2) {
        func_8003AB20_3B720();
    }
    if (M2C_FIELD(*(void **)D_80178E00_179A00, u16 *, 0x4C) != 0) {
        func_8003B004_3BC04();
    }
    if (M2C_FIELD(*(void **)D_80178E00_179A00, u8 *, 6) & 1) {
        func_8003AC20_3B820();
    }

    *(volatile int *)0x80000000 = 1;
}
