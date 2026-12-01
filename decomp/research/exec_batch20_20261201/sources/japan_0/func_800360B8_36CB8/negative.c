#include "m2c_types.h"

extern s32 func_800359FC_365FC(s32);
extern s32 func_80035CC8_368C8(s32, s32);
extern u8 D_80072E00_73A00[];
extern u8 D_80072E34_73A34[];
extern u8 D_80173290_173E90[];
extern u8 D_80173292_173E92[];
extern u8 D_801732BC_173EBC[];

s32 func_800360B8_36CB8(s32 arg0) {
    s32 temp_v0;

    if (++(*(u16 *)D_80173290_173E90) > *(u16 *)D_80173292_173E92) {
        *(u16 *)D_80173292_173E92 = *(u16 *)D_80173290_173E90;
    }
    if (*(s32 *)D_80072E00_73A00 != 0) {
        if (func_80035CC8_368C8(*(s32 *)D_80072E00_73A00, 1) == 0) {
        }
    } else if ((*(u16 *)D_80072E34_73A34 - *(s16 *)D_801732BC_173EBC) <= 0) {
        { *(volatile int *)0x80000000 = 1; } return 0;
    }
    temp_v0 = func_800359FC_365FC(2);
    if (temp_v0 != 0) {
        return temp_v0;
    }
    return 0;
}
