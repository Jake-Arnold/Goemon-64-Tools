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

void func_801ED950_5A9920(void *arg0, u16 arg1, u8 *arg2, u8 *arg3, s16 *arg4) {
    s32 var_v1;
    u8 temp_v1;

    if ((arg2 != 0) && (temp_v1 = M2C_FIELD(((*arg3 * 8) + arg2), u8 *, 5), (temp_v1 != 0))) {
        *arg4 += 1;
        if (*arg4 >= (s32) temp_v1) {
            *arg3 += 1;
            *arg4 = 0;
        }
        var_v1 = M2C_FIELD(arg2,s32 *, *arg3 * 8);
        if (var_v1 != 0) {
            if (var_v1 == 0xFF) {
                *arg3 = 0;
                *arg4 = 0;
                var_v1 = M2C_FIELD(arg2,s32 *, *arg3 * 8);
            }
            if (arg1 == 0xA) {
                M2C_FIELD(arg0, s32 *, 0x50) = (s32) ((M2C_FIELD(arg0, s32 *, 0x48) + var_v1) - (arg1 << 0x18));
                return;
            }
            M2C_FIELD(arg0, s32 *, 0x50) = (s32) ((M2C_FIELD(arg0, s32 *, 0x40) + var_v1) - (arg1 << 0x18));
        }
    }
}
