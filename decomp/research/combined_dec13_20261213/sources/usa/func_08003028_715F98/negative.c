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
#define NULL ((u8 *)0)
s32 func_80220ED0_5DC3A0(u8 *, s32, M2C_UNK, M2C_UNK, s32); /* extern */

void func_08003028_715F98(u8 *arg0, u8 *arg1) {
    f32 temp_f0;
    f32 temp_f0_2;
    s32 var_s3;
    u8 *var_s0;
    u8 *var_s1;

    var_s0 = M2C_FIELD(arg1, u8 **, 0);
    var_s1 = M2C_FIELD(arg0, u8 **, 0xD0);
    var_s3 = 0;     do {     M2C_FIELD(var_s1, f32 *, 4) = M2C_FIELD(var_s1, f32 *, 4) + M2C_FIELD(arg0, f32 *, 0xDC);     temp_f0 = M2C_FIELD(var_s1, f32 *, 4);
    M2C_FIELD(var_s0, f32 *, 0x24) = temp_f0;
    M2C_FIELD(var_s0, f32 *, 0x20) = temp_f0;
    M2C_FIELD(var_s0, f32 *, 0x1C) = temp_f0;
    M2C_FIELD(var_s1, u8 *, 0)--;
    if (M2C_FIELD(var_s1, u8 *, 0) < 2) {
        M2C_FIELD(var_s1, u8 *, 0) = 1;
    }
    M2C_FIELD(var_s0, s32 *, 0x30) = (s32) (((s32 (*)(u8 *, s32, M2C_UNK, M2C_UNK, s32))func_80220ED0_5DC3A0)(var_s0, M2C_FIELD(var_s1, u8 *, 0), 0xFF, 0xFF, 0xFF) | 0x40000000 | 0x20000000);
    if ((s32) M2C_FIELD(var_s1, u8 *, 0) < 2) {
        M2C_FIELD(var_s0, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
        M2C_FIELD(var_s0, f32 *, 0xC) = (f32) M2C_FIELD(arg1, f32 *, 0xC);
        M2C_FIELD(var_s0, f32 *, 0x10) = (f32) M2C_FIELD(arg1, f32 *, 0x10);
        M2C_FIELD(var_s1, f32 *, 4) = (f32) M2C_FIELD(arg0, f32 *, 0xD8);
        temp_f0_2 = M2C_FIELD(var_s1, f32 *, 4);
        M2C_FIELD(var_s0, f32 *, 0x24) = temp_f0_2;
        M2C_FIELD(var_s0, f32 *, 0x20) = temp_f0_2;
        M2C_FIELD(var_s0, f32 *, 0x1C) = temp_f0_2;
        M2C_FIELD(var_s1, u8 *, 0) = 0xEFU;
        M2C_FIELD(var_s0, s32 *, 0x30) = (s32) (((s32 (*)(u8 *, s32, M2C_UNK, M2C_UNK, s32))func_80220ED0_5DC3A0)(var_s0, M2C_FIELD(var_s1, u8 *, 0), 0xFF, 0xFF, 0xFF) | 0x40000000 | 0x20000000);
    }
    var_s0 = M2C_FIELD(var_s0, u8 **, 0);
    var_s3 += 8;
    if (var_s0 == NULL) break;
    var_s1 += 8;
    } while (var_s3 != 0x18);
}
