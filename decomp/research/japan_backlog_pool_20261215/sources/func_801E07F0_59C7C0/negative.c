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
#define M2C_FIELD(p,t,o) (*(t)((u8 *)(p)+(o)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(t,x) ((t)(x))
#define NULL ((void *)0)

u16 func_801D4B98_590B68(void *, f32, f32, f32);

s32 func_801E07F0_59C7C0(void *arg0, f32 arg1, f32 arg2, f32 arg3, u16 arg4) {
    s16 var_v1;

    var_v1 = (s16)((func_801D4B98_590B68(arg0, arg1, arg2, arg3) & 0x3FF) - (M2C_FIELD(arg0, u16 *, 0x90) & 0x3FF)) & 0x3FF;
    if (var_v1 >= 0x201) {
        var_v1 = 0x400 - var_v1;
    }
    return (s32) arg4 >= var_v1;
}
