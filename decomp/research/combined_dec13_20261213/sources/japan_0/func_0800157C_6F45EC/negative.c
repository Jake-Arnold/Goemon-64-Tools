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
typedef signed int M2C_UNK;
typedef signed int M2C_UNK32;
typedef signed char M2C_UNK8;
typedef signed short M2C_UNK16;
typedef signed long long M2C_UNK64;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_UNALIGNED32(expr) (expr)
#define NULL ((void *)0)

extern u8 func_8021BF18_5D74A8[];
#define call_func_8021BF18_5D74A8 ((void *(*)(s32, M2C_UNK *, M2C_UNK))(u32)func_8021BF18_5D74A8)
extern u8 func_8021EB78_5DA108[];
#define call_func_8021EB78_5DA108 ((void (*)(void *, f32))func_8021EB78_5DA108)
extern u8 func_80223EC4_5DF454[];
#define call_func_80223EC4_5DF454 ((void (*)(void *, f32, M2C_UNK, s32))(u32)func_80223EC4_5DF454)
extern M2C_UNK func_80216ED8_5D2468;

void *func_0800157C_6F45EC(s32 arg0) {
    s32 var_s1;
    void *temp_v0;

    for (var_s1 = 1; var_s1 != 4; var_s1++) {
        temp_v0 = call_func_8021BF18_5D74A8(arg0, (M2C_UNK *)(u32)&func_80216ED8_5D2468, 8);
        if (temp_v0 != NULL) {
            M2C_FIELD(temp_v0, s32 *, 0x64) = (s32) (M2C_FIELD(temp_v0, s32 *, 0x64) | 0x800);
            call_func_8021EB78_5DA108(temp_v0, 1.0f);
            call_func_80223EC4_5DF454(temp_v0, 2.0f, 0x3F0, (var_s1 * 0xAA) & 0xFFFF);
        }
    }
    return temp_v0;
}
