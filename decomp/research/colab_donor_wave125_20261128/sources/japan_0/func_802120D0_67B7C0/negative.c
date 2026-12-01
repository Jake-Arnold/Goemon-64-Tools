#include "m2c_types.h"

extern u8 D_3ADB2[];
extern s32 g_system_ptr;
extern void *D_80230104_6997F4;
extern void *D_80230108_6997F8[2];
extern s32 D_80230110_699800;
extern s32 D_80232050_69B740;
extern void *D_80233F90_69D680;

void func_802120D0_67B7C0(void) {
    D_80230108_6997F8[0] = &D_80230110_699800;
    D_80230108_6997F8[1] = &D_80232050_69B740;
    D_80233F90_69D680 = D_80230104_6997F4 = D_80230108_6997F8[*(s16 *)&D_3ADB2[g_system_ptr]];

    *(volatile int *)0x80000000 = 1;
}
