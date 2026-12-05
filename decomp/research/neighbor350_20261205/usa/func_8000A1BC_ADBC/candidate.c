typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
M2C_UNK func_8000A228_AE28(u8 *);                 /* extern */
extern u8 D_8008CCC0_8D8C0;

void func_8000A1BC_ADBC(s32 arg0, s32 arg1) {
    s32 var_s1;
    u8 *var_s0;

    var_s0 = (arg0 << 6) + 0xC2D94 + &D_8008CCC0_8D8C0;
    var_s1 = arg0;
    if (arg0 < arg1) {
        do {
            func_8000A228_AE28(var_s0);
            var_s1 += 1;
            var_s0 += 0x40;
        } while (var_s1 != arg1);
    }
}
