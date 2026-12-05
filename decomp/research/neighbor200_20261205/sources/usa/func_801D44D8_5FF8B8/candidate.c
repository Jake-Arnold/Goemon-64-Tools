#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

s32 func_801D4188_5FF568(void *, s32, s32, f32);    /* extern */
extern s32 D_80168F60_169B60;
extern s32 D_80168F64_169B64;
extern s32 D_8020EED0_63A2B0;

s32 func_801D44D8_5FF8B8(void *arg0, s32 arg1, f32 arg2) {


    void *temp_v0;

    if (D_80168F60_169B60 == 0) {
        return 0;
    }
    if (D_80168F64_169B64 == 0) {
        return 0;
    }
    if (arg1 == 0) {
        return 0;
    }
    temp_v0 = D_8020EED0_63A2B0 + 0x178;

    M2C_FIELD(arg0, s16 *, 0x38) = 0;
    if ((func_801D4188_5FF568(arg0, M2C_FIELD(temp_v0, s32 *, 0x20), arg1, arg2) == 0) && (func_801D4188_5FF568(arg0, M2C_FIELD(temp_v0, s32 *, 0x24), arg1, arg2) == 0)) {
        func_801D4188_5FF568(arg0, M2C_FIELD(temp_v0, s32 *, 0x28), arg1, arg2);
    }
    if (M2C_FIELD(arg0, s16 *, 0x38) == 0x7FFF) {
        return 1;
    }
    return 0;
}
