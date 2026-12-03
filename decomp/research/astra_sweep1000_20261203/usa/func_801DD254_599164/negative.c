#include "m2c_types.h"
extern int func_801E8C44_5A4B54(void *,int);
s32 func_801DD254_599164(u8 *p) {
    if (p[0xec] || (p[0xcc] >= 0x70 && p[0xcc] < 0x7c) || (p[0xcc] >= 0xa2 && p[0xcc] < 0xa4) || func_801E8C44_5A4B54(*(void **)(p+0xdc),0x21)) { *(volatile s32 *)0x80000000 = 1; } return 1;
    return 0;
}
