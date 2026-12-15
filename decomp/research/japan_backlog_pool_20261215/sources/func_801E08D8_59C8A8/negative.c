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

s32 func_801E08D8_59C8A8(void *arg0, u16 arg1, u16 arg2) {
    s16 temp_t2;
    s16 var_a2;

    temp_t2 = (s16)((arg1 & 0x3FF) - (M2C_FIELD(arg0, u16 *, 0x94) & 0x3FF)) & 0x3FB;
    if (temp_t2 >= 0x201) {
        var_a2 = arg2 * -1;
    } else {
        var_a2 = arg2;
    }
    if (temp_t2 < arg2) {
        M2C_FIELD(arg0, u16 *, 0x94) = arg1;
        return 1;
    }
    M2C_FIELD(arg0, u16 *, 0x94) = (u16) (M2C_FIELD(arg0, u16 *, 0x94) + var_a2);
    return 0;
}
