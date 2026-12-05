#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

M2C_UNK func_801DC554_598464(M2C_UNK, u8 *, s32, M2C_UNK, s32, s32, s32, s32, s32, s32); /* extern */
s32 func_801EE330_5AA240(u8 *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_801EE5F4_5AA504(u8 *, f32); /* extern */
extern M2C_UNK D_80204C28_5C0B38;

void func_801F0340_5AC250(u8 *arg0) {
    u8 *sp30;
    u8 *temp_a3;
    u8 *temp_v0;

    temp_v0 = M2C_FIELD(arg0, u8 **, 0xa0);
    temp_a3 = M2C_FIELD(arg0, u8 **, 0x18);
    if (temp_v0 != NULL) {
        if ((s32) M2C_FIELD(temp_v0, u8 *, 0x60) > 0) {
            M2C_FIELD(arg0, s8 *, 0x65) = 1;
        }

        func_801EE5F4_5AA504(temp_a3, 0.6f);
        if (func_801EE330_5AA240(temp_a3 + 0x94, 0x56, 0) == 0) {
            func_801DC554_598464(1, arg0 + 0xA0, (s32) &D_80204C28_5C0B38 | 0x40000000 | 0x20000000, 0xD1, 0xFF, 0xFF, 0, 0xBA, 0xFF, (s32) M2C_FIELD(temp_a3, u8 *, 0x94));
        }
    }
}
