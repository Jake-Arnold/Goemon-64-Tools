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
typedef s32 M2C_UNK32;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_UNALIGNED32(expr) (expr)
#define NULL ((void *)0)
extern u8 *D_80162420_163020[];

u8 *func_8021F3EC_5DA97C(f32 arg0, f32 arg1, f32 arg2) {
    f32 temp_f0;
    f32 temp_f16;
    f32 temp_f2;
    u16 temp_a0;

    u8 *temp_a0_2;
    u8 *var_v1;

    if (D_80162420_163020[35] == NULL) {
        return NULL;
    }
    var_v1 = M2C_FIELD(D_80162420_163020[35], u8 **, 0);
    temp_a0 = M2C_FIELD(D_80162420_163020[35], u16 *, 0x20);
    if ((var_v1 != NULL) && ((s32) temp_a0 < (s32) M2C_FIELD(var_v1, u16 *, 0x20))) {
loop_4:
        if (M2C_FIELD(var_v1, s32 *, 0x60) & 0x20000000) {
            temp_a0_2 = M2C_FIELD(var_v1, u8 **, 0x18);

            temp_f0 = arg0 - M2C_FIELD(temp_a0_2, f32 *, 8);
            temp_f2 = arg1 - M2C_FIELD(temp_a0_2, f32 *, 0xC);
            temp_f16 = arg2 - M2C_FIELD(temp_a0_2, f32 *, 0x10);
            if (((temp_f0 * temp_f0) + (temp_f2 * temp_f2) + (temp_f16 * temp_f16)) < (f32) (M2C_FIELD(var_v1, u8 *, 0x99) * M2C_FIELD(var_v1, u8 *, 0x99))) {
                return var_v1;
            }
        }
        var_v1 = M2C_FIELD(var_v1, u8 **, 0);
        if ((var_v1 == NULL) || ((s32) temp_a0 >= (s32) M2C_FIELD(var_v1, u16 *, 0x20))) {
            goto block_9;
        }
        goto loop_4;
    }
block_9:
    return NULL;
}
