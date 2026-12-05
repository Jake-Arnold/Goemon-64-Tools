#include "m2c_types.h"
M2C_UNK func_80224834_5DFD04(u8 *, u8 *, u8 *, u8 *, s32); /* extern */

void func_80224B88_5E0058(u8 *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x60) & 2) {
        func_80224834_5DFD04(arg0, arg0 + 0xAC, arg0 + 0xAD, arg0 + 0xAE, 3);
        func_80224834_5DFD04(arg0, arg0 + 0xB0, arg0 + 0xB1, arg0 + 0xB2, 4);
        func_80224834_5DFD04(arg0, arg0 + 0xB4, arg0 + 0xB5, arg0 + 0xB6, 5);
    }
}
