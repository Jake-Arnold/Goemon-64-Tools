typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
M2C_UNK func_80037C20_38820(s32, M2C_UNK, M2C_UNK); /* extern */
s32 osMotorInit(M2C_UNK *, void *, s32);            /* extern */
extern u8 D_80167170_167D70;
extern u8 D_801671F0_167DF0;
extern u8 D_8016DAF0_16E6F0;

s32 func_80037B78_38778(s32 arg0) {


    u8 *temp_v1;

    temp_v1 = (arg0 << 5) + (u8*)&D_8016DAF0_16E6F0;
    M2C_FIELD(temp_v1, s32 *, 0x10) = osMotorInit(&D_80167170_167D70, (arg0 * 0x68) + (u8*)&D_801671F0_167DF0, arg0);

    if (M2C_FIELD(temp_v1, s32 *, 0x10) != 0) {
        M2C_FIELD(temp_v1, s32 *, 0) = 0;
    } else {

        func_80037C20_38820(arg0, 3, 0);
        M2C_FIELD(temp_v1, s32 *, 0) = 1;
    }
    return M2C_FIELD(temp_v1, s32 *, 0x10);
}
