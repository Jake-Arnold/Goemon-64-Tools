typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef s8 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16; typedef s32 M2C_UNK32; typedef s64 M2C_UNK64;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
s32 func_800377E8_383E8();                          /* extern */
extern M2C_UNK D_801732D0_173ED0;

void func_80037780_38380(s32 arg0) {
    void *temp_v1;

    temp_v1 = (arg0 << 5) + &D_801732D0_173ED0;
    M2C_FIELD(temp_v1, s32 *, 0x10) = func_800377E8_383E8();
    M2C_FIELD(temp_v1, s32 *, 4) = 0x1E;
    M2C_FIELD(temp_v1, s32 *, 8) = 0;
}
