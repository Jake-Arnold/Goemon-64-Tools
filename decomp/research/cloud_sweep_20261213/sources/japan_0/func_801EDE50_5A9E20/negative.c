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
#define M2C_FIELD(base,type,offset) (*(type)((s8 *)(base)+(offset)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(type,x) ((type)(x))
#define NULL ((void *)0)
M2C_UNK func_801EDF4C_5A9F1C(void *);               /* extern */

void func_801EDE50_5A9E20(void *arg0, s32 arg1) {
    u16 temp_s3;
    void *var_s0;

    void **first = M2C_FIELD(arg0, void ***, 0xDC);
    temp_s3 = M2C_FIELD(arg0, u16 *, 0x20);
    for (var_s0 = *first; var_s0; var_s0 = M2C_FIELD(var_s0, void **, 0)) {
        if (temp_s3 >= M2C_FIELD(var_s0, u16 *, 0x20)) break;
        if (M2C_FIELD(var_s0, u8 *, 0x64) != 3) {
            M2C_FIELD(var_s0, s8 *, 0x65) = 1;
            M2C_FIELD(var_s0, s8 *, 0x67) = arg1;
            func_801EDF4C_5A9F1C(var_s0);
        }
    }
}
