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
#define FIELD(p,T,off) (*(T)((u8 *)(p) + (off)))
extern f64 D_8020C828_5C8738;
extern f64 D_8020C830_5C8740;

f64 func_801FB9AC_5B78BC(f64 arg0) {

    f64 var_f2;
    s32 var_v0;
    s32 var_v1;

    var_f2 = 0.0;
    if (arg0 > 1.0) {
        var_v0 = 1;
        arg0 = 1.0 / arg0;
    } else if (arg0 < -1.0) {
        var_v0 = -1;
        arg0 = 1.0 / arg0;
    } else { var_v0 = 0; }
    for (var_v1 = 24; var_v1 > 0; var_v1--) {
        var_f2 = (var_v1 * var_v1 * arg0 * arg0) / (2 * var_v1 + 1 + var_f2);
    }
    if (var_v0 > 0) {
        return D_8020C828_5C8738 - (arg0 / (1.0 + var_f2));
    }
    if (var_v0 < 0) {
        return D_8020C830_5C8740 - (arg0 / (1.0 + var_f2));
    }
    return arg0 / (1.0 + var_f2);
}
