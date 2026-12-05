/* Minimal preprocessed MIPS/IDO context. Unknown interfaces are not guessed. */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;

#ifndef NULL
#define NULL ((void *)0)
#endif
typedef int M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(p,t,d) (*(t)((char*)(p)+(d)))

s32 func_8000DB18_E718(s32);  /* extern */
M2C_UNK func_801DB7EC_60626C(u8 *);               /* extern */
void func_801DC97C_6073FC(void *, f32);  /* extern */

u8 func_801DBF1C_60699C(u8 *arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4) {
    f32 var_f0;
    u8 var_v1;
    u8 *inner = M2C_FIELD(arg0, u8 **, 0x18);

    if (M2C_FIELD(inner, f32 *, 0x10) < arg1) {
        var_v1 = 1;
        M2C_FIELD(arg0, f32 *, 0x78) += arg3;
    } else if (arg2 < M2C_FIELD(inner, f32 *, 0x10)) {
        var_v1 = 1;
        M2C_FIELD(arg0, f32 *, 0x78) -= arg3;
    } else {
        if (M2C_FIELD(arg0, f32 *, 0x78) > 0.0f) {
            M2C_FIELD(arg0, f32 *, 0x78) += arg3;
        } else if (M2C_FIELD(arg0, f32 *, 0x78) < 0.0f) {
            M2C_FIELD(arg0, f32 *, 0x78) -= arg3;
        } else {
            M2C_FIELD(arg0, f32 *, 0x78) = (f32) (((f64) func_8000DB18_E718(0x64) - 50.0) / 100.0);
        }
        var_v1 = 0;
    }
    if (arg4 < 0.0f) {
        var_f0 = -arg4;
    } else {
        var_f0 = arg4;
    }
    func_801DC97C_6073FC(arg0 + 0x78, var_f0);
    func_801DB7EC_60626C(arg0);
    return var_v1;
}
