#include "m2c_types.h"
typedef struct {u8 pad30000[44585];s8 field3ae29;u8 pad3ae2a[16];u16 field3ae3a;s32 field3ae3c;u8 pad3ae40[416];s16 field3afe0;u16 field3afe2;s16 field3afe4;s16 field3afe6;s16 field3afe8;u16 field3afea;} State; extern u8 g_system[];

void func_80005F2C_6B2C(u16 arg0, s16 arg1, s16 arg2, s16 arg3, u16 arg4, u16 arg5, u16 arg6, s32 arg7) {
((State*)(g_system+196608))->field3afe0 = arg0;
    ((State*)(g_system+196608))->field3afe2 = arg5;
    ((State*)(g_system+196608))->field3afe4 = arg1;
    ((State*)(g_system+196608))->field3afe6 = arg2;
    ((State*)(g_system+196608))->field3afe8 = arg3;
    ((State*)(g_system+196608))->field3afea = arg4;
    ((State*)(g_system+196608))->field3ae3a = arg6;
    ((State*)(g_system+196608))->field3ae3c = arg7;
    ((State*)(g_system+196608))->field3ae29 = 2;
}
