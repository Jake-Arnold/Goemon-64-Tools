#include "m2c_types.h"

void func_8021A22C_5D56FC(void *arg0) {
    void **p;
    void *cur;

    p = M2C_FIELD(arg0, void ***, 0x18);
    cur = *p;
    while (cur != NULL) {
        if (M2C_FIELD(cur, u8 *, 0x7C) & 0x20) {
            M2C_FIELD(cur, s8 *, 0x64) = 1;
            return;
        }
        cur = M2C_FIELD(cur, void **, 0);
    }

    *(volatile int *)0x80000000 = 1;
}
