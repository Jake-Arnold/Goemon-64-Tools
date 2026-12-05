#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

f32 func_8001CC38_1D838(s32, s32, s32, s32, f32 *, f32 *); /* extern */
extern s32 D_8020EED0_63A2B0;

s32 func_801D4AEC_5FFECC(void *arg0, f32 *arg1, f32 *arg2) {

    f32 temp_f0;

    u8 var_v0;

    var_v0 = 0;
    if (func_8001CC38_1D838(D_8020EED0_63A2B0 + 0xa4, M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, s32 *, 0x10), arg1, arg2) >= 0.0f) {
        temp_f0 = *arg1;
        if (temp_f0 < 0.0f) {
            var_v0++;
        }
        if (temp_f0 > 320.0f) {
            var_v0++;
        }

        if (*arg2 < 0.0f) {
            var_v0++;
        }
        if (*arg2 > 240.0f) {
            var_v0++;
        }
        if (var_v0 != 0) {
            return 1;
        }
        return 0;
    }
    return 1;
}
