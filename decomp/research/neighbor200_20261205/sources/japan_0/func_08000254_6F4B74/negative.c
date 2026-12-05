#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

extern char func_8021EA10_5D9FA0;

s32 func_08000254_6F4B74(u8 arg0, u16 arg1) {
s32 var_a0;
    s32 temp_a1; u16 key;
    u8 *temp_v0;
    u8 *var_v1;

    temp_v0 = ((void * (*)(M2C_UNK, u8)) &func_8021EA10_5D9FA0)(0, arg0);
    key=arg1;
    var_v1 = M2C_FIELD(temp_v0, void **, 0);
    temp_a1 = M2C_FIELD(temp_v0, u16 *, 0x20);
    var_a0 = 0x1;
    if ((var_v1 != NULL) && ((s32) temp_a1 < (s32) M2C_FIELD(var_v1, u16 *, 0x20))) {
loop_2:
        if (arg1 == M2C_FIELD(var_v1, u16 *, 0x5C)) {
            var_a0 += 1;
        }
        var_v1 = M2C_FIELD(var_v1, void **, 0);
        if ((var_v1 != NULL) && ((s32) temp_a1 < (s32) M2C_FIELD(var_v1, u16 *, 0x20))) {
            goto loop_2;
        }
    }
    return var_a0; }
