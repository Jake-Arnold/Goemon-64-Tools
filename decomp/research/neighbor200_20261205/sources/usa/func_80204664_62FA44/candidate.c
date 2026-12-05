#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

M2C_UNK func_801DFB90_60AF70(void*,s32,f32,f32,f32,f32,f32,f32,f32,f32); /* extern */

s32 func_80204664_62FA44(void *arg0, f32 arg1, f32 arg2) {
    s32 temp_t7;
    void *temp_v0;

    temp_v0 = M2C_FIELD(arg0, void **, 0x18);
    M2C_FIELD(arg0, s32 *, 0x7C)--;
    if (M2C_FIELD(arg0, s32 *, 0x7C) > 0) {
        if (!(M2C_FIELD(arg0, s32 *, 0x7C) & 7)) {
            func_801DFB90_60AF70(arg0, 0, arg2, 0.1f, M2C_FIELD(temp_v0, f32 *, 8), M2C_FIELD(temp_v0, f32 *, 0xC), M2C_FIELD(temp_v0, f32 *, 0x10), arg1, arg1, arg1);
        }
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    return 1;
}
