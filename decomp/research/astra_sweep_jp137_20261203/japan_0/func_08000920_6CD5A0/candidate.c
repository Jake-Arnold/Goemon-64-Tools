#include "m2c_types.h"


extern u8 func_80023D9C_2499C[];
extern u8 func_80034E8C_35A8C[];
extern u8 func_8021B3BC_5D694C[];
extern u8 func_8021DB3C_5D90CC[];
extern u8 D_80162420_163020[];
extern u8 func_080009BC_6CD63C[];

void func_08000920_6CD5A0(void *arg0, s32 arg1) {
    if (((s32 (*)(s32))func_80023D9C_2499C)(0x16C) == 0) {
        ((void (*)(void *, s32, s32, s32))func_8021B3BC_5D694C)(arg0, 0, 0x3E800000, 1);
        ((void (*)(void *, s32))func_8021DB3C_5D90CC)(arg0, 1);
        *(s16 *)((u8 *)arg0 + 0x8A) = 0;
        if (*(s32 *)(D_80162420_163020 + 0x184) & 8) {
            *(s32 *)(D_80162420_163020 + 0x184) |= 0x10;
        }
        ((void (*)(void *))func_80034E8C_35A8C)(func_080009BC_6CD63C);
    }
}
