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
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define NULL ((void *)0)

extern s32 func_802192B4_5D4784(M2C_UNK);
extern f64 D_08002ED0_7244F0;

void func_08002330_723950(s32 arg0, void *arg1) {
    s32 var_s4;
    void *var_s0;

    var_s0 = M2C_FIELD(arg1, void **, 0);
    var_s4 = 0; do {
    M2C_FIELD(var_s0, f32 *, 0xC) = (f32) ((f64) M2C_FIELD(var_s0, f32 *, 0xC) + 0.1);
    M2C_FIELD(var_s0, f32 *, 8) = (f32) (M2C_FIELD(var_s0, f32 *, 8) + (f32) (((s32 (*)(M2C_UNK))func_802192B4_5D4784)(5) / 10));
    M2C_FIELD(var_s0, f32 *, 0x10) = (f32) (M2C_FIELD(var_s0, f32 *, 0x10) + (f32) (((s32 (*)(M2C_UNK))func_802192B4_5D4784)(5) / 10));
    if (M2C_FIELD(var_s0, f32 *, 0xC) >= 4.0f) {
        M2C_FIELD(var_s0, f32 *, 8) = (f32) (M2C_FIELD(arg1, f32 *, 8) + (f32) (((s32 (*)(M2C_UNK))func_802192B4_5D4784)(0x32) / 10));
        M2C_FIELD(var_s0, f32 *, 0xC) = (f32) M2C_FIELD(arg1, f32 *, 0xC);
        M2C_FIELD(var_s0, f32 *, 0x10) = (f32) (M2C_FIELD(arg1, f32 *, 0x10) + (f32) (((s32 (*)(M2C_UNK))func_802192B4_5D4784)(0x32) / 10));
    }
    var_s0 = M2C_FIELD(var_s0, void **, 0);
    var_s4 += 1;
    } while ((var_s0 != NULL) && (var_s4 != 0x14));
}
