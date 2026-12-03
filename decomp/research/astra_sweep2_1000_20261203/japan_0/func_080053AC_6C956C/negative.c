#include "m2c_types.h"
extern u8 func_80023CF8_248F8[];
#define call_func_80023CF8_248F8 ((void (*)(s32))func_80023CF8_248F8)
extern u8 func_8003EE44_3FA44[];
#define call_func_8003EE44_3FA44 ((s32 (*)())func_8003EE44_3FA44)
extern u8 func_80226D20_5E22B0[];
#define call_func_80226D20_5E22B0 ((M2C_UNK (*)())func_80226D20_5E22B0)

void func_080053AC_6C956C(void *arg0, M2C_UNK arg1) {
    if (call_func_8003EE44_3FA44() == 0) {
        call_func_80226D20_5E22B0();
        call_func_80023CF8_248F8(0xA4);
        M2C_FIELD(arg0, s32 *, 0x68) = (s32) (M2C_FIELD(arg0, s32 *, 0x68) | 2);
    }

    *(volatile s32 *)0x80000000 = 1;
}
