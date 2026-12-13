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
f32 func_80003D40_4940(u16);                        /* extern */
f32 func_80003DD0_49D0(u16);                        /* extern */
s32 func_80029A88_2A688(f32, f32, f32);             /* extern */

s32 func_8021FA14_5DAFA4(void *arg0, s32 arg1) {
    void *temp_s0;
    f32 sp28;
    f32 temp_f2;

    temp_s0 = M2C_FIELD(arg0, void **, 0x18);
    sp28 = (f32) (M2C_FIELD(arg0, u8 *, 0x9A) + arg1) * ((f32 (*)(u16))func_80003D40_4940)(M2C_FIELD(temp_s0, u16 *, 0x16));
    temp_f2 = (f32) (M2C_FIELD(arg0, u8 *, 0x9A) + arg1) * ((f32 (*)(u16))func_80003DD0_49D0)(M2C_FIELD(temp_s0, u16 *, 0x16));
    if (((s32 (*)(f32, f32, f32))func_80029A88_2A688)(M2C_FIELD(temp_s0, f32 *, 8) + sp28, M2C_FIELD(temp_s0, f32 *, 0xC) - 1.0f, M2C_FIELD(temp_s0, f32 *, 0x10) + temp_f2) == 0) {
        return 1;
    }
    if (((s32 (*)(f32, f32, f32))func_80029A88_2A688)(M2C_FIELD(temp_s0, f32 *, 8) + sp28, M2C_FIELD(temp_s0, f32 *, 0xC) + 1.0f, M2C_FIELD(temp_s0, f32 *, 0x10) + temp_f2) != 0) {
        return 2;
    }
    return 0;
}
