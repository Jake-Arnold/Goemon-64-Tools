#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

void func_80212C68_69A668(void *arg0, u8 arg1) {
    f32 temp_f0;
    f32 temp_f2;
    f32 var_f0;
    void *temp_v0;

    temp_f0 = (f32) arg1;
    temp_v0 = M2C_FIELD(arg0, void **, 0x5C);
    M2C_FIELD(temp_v0, f32 *, 0x44) = temp_f0;
    temp_f2 = M2C_FIELD(temp_v0, f32 *, 0x40);
    if (temp_f0 < temp_f2) {
        var_f0 = -(M2C_FIELD(temp_v0, f32 *, 0x44) - temp_f2);
    } else {
        var_f0 = M2C_FIELD(temp_v0, f32 *, 0x44) - temp_f2;
    }
    M2C_FIELD(temp_v0, s8 *, 2) = 1;
    M2C_FIELD(temp_v0, f32 *, 0x48) = (f32) (var_f0 / M2C_FIELD(temp_v0, f32 *, 8));
}
