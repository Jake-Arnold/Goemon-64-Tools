#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

f32 func_8001CC38_1D838(s32, s32, s32, s32, f32 *, f32 *); /* extern */
extern void *D_801FC628_5B8538;

s32 func_8021ED7C_5DA24C(void *arg0) {
    f32 sp2C;
    f32 sp28;

s32 flags;
    void *temp_v0;

    flags=M2C_FIELD(D_801FC628_5B8538, s32 *, 0x30) & 0x8FFFFFFE;
    temp_v0 = M2C_FIELD(arg0, void **, 0x18);

    if (func_8001CC38_1D838(flags, M2C_FIELD(temp_v0, s32 *, 8), M2C_FIELD(temp_v0, s32 *, 0xC), M2C_FIELD(temp_v0, s32 *, 0x10), &sp2C, &sp28) >= 0.0f) {
        if ((sp2C < 0.0f) || (sp2C > 320.0f) || (sp28 < 0.0f) || (sp28 > 240.0f)) {
            return 1;
        }

        /* Duplicate return node #7. Try simplifying control flow for better match */
        return 0;
    }
    return 1;
}
