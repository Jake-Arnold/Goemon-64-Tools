#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

M2C_UNK func_8003521C_35E1C(M2C_UNK *);             /* extern */
extern f64 D_8020E898_639C78;
extern u8 *D_8020EED0_63A2B0;
extern M2C_UNK func_801F99F0_624DD0;

void func_801F9968_624D48(s32 arg0, M2C_UNK arg1) {
    f32 *cam=(f32 *)(D_8020EED0_63A2B0+0xa4);
    cam[0] = (f32) ((f64) cam[0] + D_8020E898_639C78);
    if ((f64) cam[0] >= 30.0) {
        M2C_FIELD(D_8020EED0_63A2B0, s8 *, 0x2C1) = 3;
        func_8003521C_35E1C(&func_801F99F0_624DD0);
    }
}
