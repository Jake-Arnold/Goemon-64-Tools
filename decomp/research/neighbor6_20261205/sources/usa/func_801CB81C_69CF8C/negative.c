#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

f32 func_8001B5AC_1C1AC(u8 *);               /* extern */
extern f64 D_801CBD50_69D4C0;

void func_801CB81C_69CF8C(u8 * arg0, u8 *arg1) {
    f32 temp_f2;
    u8 *temp_v0;

    temp_v0=arg0+0x60;
    if ((f64) M2C_FIELD(arg1, f32 *, 0x70) < D_801CBD50_69D4C0) {

        temp_f2 = func_8001B5AC_1C1AC(arg1) - 1.0f;
        M2C_FIELD(arg1, f32 *, 0x28) = (f32) (M2C_FIELD(temp_v0, f32 *, 0x18)+M2C_FIELD(arg1, f32 *, 0x28));
        if (temp_f2 < M2C_FIELD(arg1, f32 *, 0x28)) {
            if (M2C_FIELD(temp_v0, s32 *, 0x14) != 0) {
                M2C_FIELD(arg1, f32 *, 0x28) = 0.0f;
            } else {
                M2C_FIELD(arg1, f32 *, 0x28) = temp_f2;
            }
        }
    }
    M2C_FIELD(arg1, u16 *, 0x16) = (u16) M2C_FIELD(temp_v0, u16 *, 4);
    M2C_FIELD(arg1, f32 *, 8) = (f32) M2C_FIELD(temp_v0, f32 *, 8);
    M2C_FIELD(arg1, f32 *, 0xC) = (f32) M2C_FIELD(temp_v0, f32 *, 0xC);
    M2C_FIELD(arg1, f32 *, 0x10) = (f32) M2C_FIELD(temp_v0, f32 *, 0x10);
}
