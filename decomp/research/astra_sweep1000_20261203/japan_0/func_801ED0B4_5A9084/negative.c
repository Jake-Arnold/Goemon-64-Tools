#include "m2c_types.h"
extern u8 g_system[];

void func_801ED0B4_5A9084(void *arg0) {
    M2C_FIELD((g_system + (M2C_FIELD(arg0, u8 *, 0x90) * 0x18)), s16 *, 0x3B0F2) = 0;
    M2C_FIELD((g_system + (M2C_FIELD(arg0, u8 *, 0x90) * 0x18)), s16 *, 0x3B0F4) = 0;
    M2C_FIELD((g_system + (M2C_FIELD(arg0, u8 *, 0x90) * 0x18)), s16 *, 0x3B0F6) = 0;
    M2C_FIELD((g_system + (M2C_FIELD(arg0, u8 *, 0x90) * 0x18)), s16 *, 0x3B0F8) = 0;
    M2C_FIELD((g_system + (M2C_FIELD(arg0, u8 *, 0x90) * 0x18)), f32 *, 0x3B0FC) = 0.0f;
    M2C_FIELD((g_system + (M2C_FIELD(arg0, u8 *, 0x90) * 0x18)), f32 *, 0x3B100) = 0.0f;
    M2C_FIELD((g_system + (M2C_FIELD(arg0, u8 *, 0x90) * 0x18)), f32 *, 0x3B104) = 0.0f;

    *(volatile s32 *)0x80000000 = 1;
}
