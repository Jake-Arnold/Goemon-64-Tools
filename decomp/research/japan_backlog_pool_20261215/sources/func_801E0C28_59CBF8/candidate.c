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

void *func_801E0C28_59CBF8(void *arg0, void *arg1, u16 arg2, u16 arg3, f32 arg4, f32 arg5, f32 arg6) {
    f32 shift;
    u16 key;
    f32 temp_f12;
    f32 temp_f14;
    f32 temp_f16;
    f32 var_f0;
    void *temp_a3;
    void *temp_v0;
    void *var_t0;
    void *var_v1;

    key = M2C_FIELD(arg1, u16 *, 0x20);
    var_f0 = 0;
    shift = arg5;
    var_v1 = NULL;
    temp_a3 = M2C_FIELD(arg0, void **, 0x18);
    var_t0 = M2C_FIELD(arg1, void **, 0);
    if (var_t0 != NULL) {
loop_2:
        if (key < (s32) M2C_FIELD(var_t0, u16 *, 0x20)) {
            if (arg2 == M2C_FIELD(var_t0, u16 *, 0x5C)) {
                temp_v0 = M2C_FIELD(var_t0, void **, 0x18);
                temp_f12 = M2C_FIELD(temp_v0, f32 *, 0xC) + shift;
                temp_f14 = M2C_FIELD(temp_a3, f32 *, 0xC);
                if (temp_f12 < temp_f14) {
                    temp_f16 = -(temp_f12 - temp_f14);
                } else {
                    temp_f16 = temp_f12 - temp_f14;
                }
                if (!(arg6 < temp_f16)) {
                    temp_f14 = M2C_FIELD(temp_v0, f32 *, 8) - M2C_FIELD(temp_a3, f32 *, 8);
                    temp_f16 = M2C_FIELD(temp_v0, f32 *, 0x10) - M2C_FIELD(temp_a3, f32 *, 0x10);
                    temp_f12 = (temp_f14 * temp_f14) + (temp_f16 * temp_f16);
                    if (!((arg4 * arg4) < temp_f12) && ((var_f0 == 0.0f) || (temp_f12 < var_f0))) {
                        var_f0 = temp_f12;
                        var_v1 = var_t0;
                    }
                }
            }
            var_t0 = M2C_FIELD(var_t0, void **, 0);
            if (var_t0 != NULL) {
                goto loop_2;
            }
        }
    }
    return var_v1;
}
