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
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_UNALIGNED32(expr) (expr)
#define NULL ((void *)0)

extern f64 D_801EEE18_65DC68;

void func_801CD634_63C484(void *arg0) {
    void *var_v0;
    f32 x,y,z;

    x=0; y=0; z=0;
    if (arg0) {}
    x = (f32) ((f64) M2C_FIELD(arg0, f32 *, 0x58) * D_801EEE18_65DC68);
    y = (f32) ((f64) M2C_FIELD(arg0, f32 *, 0x60) * D_801EEE18_65DC68);
    z = (f32) ((f64) M2C_FIELD(arg0, f32 *, 0x64) * D_801EEE18_65DC68);
    var_v0 = M2C_FIELD(arg0, void **, 0x18);
    do {
        M2C_FIELD(var_v0, f32 *, 8) = x;
        M2C_FIELD(var_v0, f32 *, 0xC) = y;
        M2C_FIELD(var_v0, f32 *, 0x10) = z;
        var_v0 = M2C_FIELD(var_v0, void **, 0);
    } while (var_v0 != NULL);
}
