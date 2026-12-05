#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

M2C_UNK func_80034ED4_35AD4(void);        /* extern */
f32 func_801D2F40_5FE320(void *, f32); /* extern */
extern void *D_8020EED0_63A2B0;

void func_801E2C20_60E000(void *arg0, void *arg1) {
    u8 *g; f32 var_f10;
    s32 temp_t7;

    if (arg1 == NULL) {
        func_80034ED4_35AD4();
        return;
    }
    M2C_FIELD(arg1, s8 *, 5) = (s8) M2C_FIELD(arg0, s32 *, 0xa4);
    g=(u8*)D_8020EED0_63A2B0+0x178;
    M2C_FIELD(arg1, f32 *, 0x10) += M2C_FIELD(g, f32 *, 8);

    if (func_801D2F40_5FE320(arg1,(f32)M2C_FIELD(arg0, u32 *, 0xA4)) == 0.0f) {
        func_80034ED4_35AD4();
    }
}
