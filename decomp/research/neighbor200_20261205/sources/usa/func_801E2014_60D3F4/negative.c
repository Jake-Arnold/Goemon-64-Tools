#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

void *func_800358E8_364E8(void *, void *, void *, M2C_UNK, f32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32); /* extern */
M2C_UNK func_801E18E4_60CCC4(void *);               /* extern */
extern M2C_UNK D_8020AB20_635F00;
extern M2C_UNK D_8020B050_636430;
extern u8 func_08000000_6AC550[];
extern M2C_UNK func_801E2874_60DC54;

void *func_801E2014_60D3F4(void *parent, f32 arg1, u8 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, f32 arg8, u16 arg9, u16 arg10, u16 arg11) {

    void *temp_v0;


    temp_v0 = func_800358E8_364E8(parent, &func_801E2874_60DC54, (void *)((u32)(func_08000000_6AC550 + 0x44) + 0x40000000), 0, arg3, arg4, arg5, 0x8000, 0x8000, 0x8000, arg1, arg1, arg1, 0x4AB, 0);

    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, f32 *, 0x70) = arg6;
        M2C_FIELD(temp_v0, f32 *, 0x74) = arg7;
        M2C_FIELD(temp_v0, f32 *, 0x78) = arg8;
        M2C_FIELD(temp_v0, s32 *, 0x90) = (s32) arg9;
        M2C_FIELD(temp_v0, s32 *, 0x94) = (s32) arg10;
        M2C_FIELD(temp_v0, s32 *, 0x98) = (s32) arg11;
        M2C_FIELD(temp_v0, M2C_UNK **, 0x9C) = &D_8020B050_636430;
        M2C_FIELD(temp_v0, s32 *, 0xA0) = 6;
        M2C_FIELD(temp_v0, s32 *, 0xA4) = (s32) arg2;
        M2C_FIELD(temp_v0, M2C_UNK **, 0xA8) = &D_8020AB20_635F00;

        func_801E18E4_60CCC4(temp_v0);

    }
    return temp_v0;
}
