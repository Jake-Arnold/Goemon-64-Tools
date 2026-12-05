#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

M2C_UNK func_80035020_35C20(u8 *);                /* extern */
s32 func_8021B988_5D6E58(u8 *, f32, f32, f32, f32);       /* extern */
M2C_UNK func_80225060_5E0530(u8 *);               /* extern */

void func_802257B0_5E0C80(u8 *arg0, M2C_UNK arg1) {
    u8 *temp_v1;

    temp_v1 = M2C_FIELD(arg0, u8 **, 0xC0);
    if (func_8021B988_5D6E58(arg0, (f32) (M2C_FIELD(temp_v1, s16 *, 0) + M2C_FIELD(arg0, s16 *, 0xC8)), (f32) (M2C_FIELD(temp_v1, s16 *, 2) + M2C_FIELD(arg0, s16 *, 0xCA)), (f32) (M2C_FIELD(temp_v1, s16 *, 4) + M2C_FIELD(arg0, s16 *, 0xCC)), (f32) ((f64) (f32) (M2C_FIELD(temp_v1, u16 *, 6) & 0xFFF) / 100.0)) == 0) {
        if (M2C_FIELD(temp_v1, u16 *, 6) & 0xC000) {
            func_80035020_35C20(arg0);
            return;
        }
        M2C_FIELD(arg0, u8 **, 0xC0) = (temp_v1 += 8);
        goto block_4;
    }
block_4:
    func_80225060_5E0530(arg0);
}
