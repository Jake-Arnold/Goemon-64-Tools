#include "m2c_types.h"
extern s32 func_801E7DA0_5A3CB0(void *); extern s32 func_8003F1D8_3FDD8(void); extern u8 *D_801FC624_5B8534; extern double D_8020AD08_5C6C18;
s32 func_801D8E08_594D18(u8 *p) {
if (!func_801E7DA0_5A3CB0(p) || func_8003F1D8_3FDD8() || p[0x62] || D_8020AD08_5C6C18 < (double)*(float *)(*(u8 **)(p+0x5c)+0xb0) || !D_801FC624_5B8534[0xe8]) { *(volatile s32 *)0x80000000 = 1; } return 0;
return 1;
}
