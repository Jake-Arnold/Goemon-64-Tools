#include "m2c_types.h"
typedef struct {u8 pad30000[44470];s16 field3adb6;u8 pad3adb8[130];s16 field3ae3a;s32 field3ae3c;} State; extern u8 g_system[];

void func_80006124_6D24(u16 arg0, s32 arg1) {
((State*)(g_system+196608))->field3adb6 = 1;
    ((State*)(g_system+196608))->field3ae3a = arg0;
    ((State*)(g_system+196608))->field3ae3c = arg1;
}
