#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

f32 func_801CD96C_63C7BC(void *, s32);          /* extern */
M2C_UNK func_801D3614_642464(void *, M2C_UNK);      /* extern */
extern f32 D_801EF030_65DE80;
extern f64 D_801EF038_65DE88;
extern f64 D_801EF040_65DE90;

void func_801D2F0C_641D5C(void *arg0, M2C_UNK arg1) {
    s32 temp_v0;
    s32 sp34;
    f32 sp24;
    s32 var_t6;
    f32 temp_f0;
    u8 *p, *q;
    f32 a1,b1;
    temp_v0 = M2C_FIELD(arg0, s32 *, 0xA0);
    temp_f0 = M2C_FIELD(arg0, f32 *, 0x64) + ((f32) temp_v0 / 1000.0f);
    M2C_FIELD(arg0, f32 *, 0x64) = temp_f0;
    sp24 = temp_f0;
    sp34 = temp_v0;
    if (func_801CD96C_63C7BC(arg0,0) < D_801EF030_65DE80) {
        if (D_801EF038_65DE88 <= (f64) func_801CD96C_63C7BC(arg0, 0)) {
            p=M2C_FIELD(arg0,u8**,0xEC);
            q=M2C_FIELD(p,u8**,8);
            a1=M2C_FIELD(q,f32*,0x64);
            b1=sp24;
            var_t6=(a1<b1);
            if ((var_t6 == (sp34 < 0)) && ((f64) func_801CD96C_63C7BC(arg0, 0) < D_801EF040_65DE90)) {
                func_801D3614_642464(arg0, 1);
            }
        }
    }
    else {
        func_801D3614_642464(arg0, 0);
    }
}
