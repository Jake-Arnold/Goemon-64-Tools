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
f32 func_80003E10_4A10(u16);
u16 func_8000E28C_EE8C(f32,f32,f32,f32);
void func_80038BF8_397F8(u16,u8);

void func_8000FC94_10894(u16 arg0, u8 *arg1, f32 arg2, f32 arg3, f32 arg4) {
    f32 var_f12, distance, level, scaling;
    u16 relative,sp1C;

    sp1C = func_8000E28C_EE8C(FIELD(arg1, f32 *, 0xC), FIELD(arg1, f32 *, 0x14), FIELD(arg1, f32 *, 0), FIELD(arg1, f32 *, 8));
    relative=(func_8000E28C_EE8C(arg2, arg4, FIELD(arg1, f32 *, 0), FIELD(arg1, f32 *, 8)) - sp1C) & 0x3FF;
    var_f12=func_80003E10_4A10(relative)*64.0f+64.0f;
    if (var_f12 < 1.0f) {
        var_f12 = 1.0f;
    }
    if (var_f12 > 127.0f) {
        var_f12 = 127.0f;
    }
    func_80038BF8_397F8(arg0, var_f12);
}
