typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef int M2C_UNK;
typedef int M2C_UNK32;
typedef signed char M2C_UNK8;
typedef signed short M2C_UNK16;
typedef signed long long M2C_UNK64;
#define M2C_FIELD(base,type,offset) (*(type)((s8 *)(base)+(offset)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(type,x) ((type)(x))
#define NULL ((void *)0)
s32 func_80226888_690268(s32, u8, u8, u8, s32, s32, s32, u32); /* extern */
extern f64 D_8022B120_694B00;
extern s32 D_8022B324_694D04;

void func_80226B88_690568(u8 *arg0, u8 *arg1) {
    f32 temp_f0;
    f32 temp_f2;
    f32 var_f12;
    f32 var_f14;
    u8 *temp_v0;

    temp_v0 = arg0 + 0x5C;
    if (D_8022B120_694B00 < (f64) M2C_FIELD(arg0, f32 *, 0x68)) {
        temp_f2 = M2C_FIELD(temp_v0, f32 *, 8);
        temp_f0 = M2C_FIELD(temp_v0, f32 *, 4);
        if (temp_f2 < temp_f0) {
            var_f14 = -(temp_f2 - temp_f0);
        } else {
            var_f14 = temp_f2 - temp_f0;
        }
        var_f12 = M2C_FIELD(temp_v0, f32 *, 0xC);
        if (var_f14 < var_f12) {
            M2C_FIELD(temp_v0, f32 *, 4) = temp_f2;
            M2C_FIELD(temp_v0, f32 *, 0xC) = 0.0f;
        } else if (temp_f2 < temp_f0) {
            M2C_FIELD(temp_v0, f32 *, 4) = (f32) (temp_f0 - var_f12);
        } else {
            M2C_FIELD(temp_v0, f32 *, 4) = (f32) (temp_f0 + var_f12);
        }
    }
    M2C_FIELD(arg1, s32 *, 0x30) = (s32) (D_8022B324_694D04 | 0x20000000);
    D_8022B324_694D04 = func_80226888_690268(D_8022B324_694D04, M2C_FIELD(temp_v0, u8 *, 0x10), M2C_FIELD(temp_v0, u8 *, 0x11), M2C_FIELD(temp_v0, u8 *, 0x12), (s32) M2C_FIELD(temp_v0, u8 *, 0x13), (s32) M2C_FIELD(temp_v0, u8 *, 0x14), (s32) M2C_FIELD(temp_v0, u8 *, 0x15), (u32) M2C_FIELD(temp_v0, f32 *, 4));
    D_8022B324_694D04 += 12;
}
