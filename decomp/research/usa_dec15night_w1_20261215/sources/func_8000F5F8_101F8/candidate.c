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
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(p,T,o) (*(T)((u8 *)(p)+(o)))
f32 _nsqrtf(f32);
void func_8000F730_10330(u16, f32, f32);
f32 func_8001CC38_1D838(void *, f32, f32, f32, f32 *, f32 *);

void func_8000F5F8_101F8(u16 arg0, void *arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5) {
    f32 temp_f0;
    f32 temp_f2;
    f32 temp_f14;
    f32 sp28;
    f32 sp24;
    f32 sp20;

    temp_f0 = arg2 - M2C_FIELD(arg1, f32 *, 0);
    temp_f2 = arg3 - M2C_FIELD(arg1, f32 *, 4);
    temp_f14 = arg4 - M2C_FIELD(arg1, f32 *, 8);
    sp28 = _nsqrtf((temp_f0 * temp_f0) + (temp_f2 * temp_f2) + (temp_f14 * temp_f14)) / arg5;
    if (func_8001CC38_1D838(arg1, arg2, arg3, arg4, &sp24, &sp20) >= 0.0f) {
        if (sp24 < 0.0f) {
            sp24 = 0.0f;
        }
        if (sp24 > 320.0f) {
            sp24 = 320.0f;
        }
        func_8000F730_10330(arg0, sp24, sp28);
    }
}
