#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

M2C_UNK func_80034ED4_35AD4(void);                /* extern */
f32 func_801D2F40_5FE320(void *, f32);              /* extern */
M2C_UNK func_801D60E4_6014C4(void *);               /* extern */
M2C_UNK func_801D6508_6018E8(void *, f32);      /* extern */

void func_801E2B78_60DF58(void *arg0, void *arg1) {
    f32 var_f4;
    s32 temp_t8;

    if (arg1 == NULL) {
        func_80034ED4_35AD4();
        return;
    }
    M2C_FIELD(arg1, s8 *, 5) = (s8) M2C_FIELD(arg0, s32 *, 0xa4);
    func_801D6508_6018E8(arg0,-0.2f);
    func_801D60E4_6014C4(arg0);

    if (func_801D2F40_5FE320(arg1,(f32)M2C_FIELD(arg0, u32 *, 0xA4)) == 0.0f) {
        func_80034ED4_35AD4();
    }
}
