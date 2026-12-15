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
f32 _nsqrtf(f32);
f32 func_80003E10_4A10(u16);
u16 func_8000E28C_EE8C(f32,f32,f32,f32);
void func_80038C30_39830(u16,u8,u8);
extern f64 D_8007AC90_7B890;
extern f64 D_8007AC98_7B898;

void func_8000FE1C_10A1C(u16 arg0, u8 *arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5) {
    f32 temp_f0,temp_f2,temp_f14,var_f16,sp24,var_f12;
    u16 sp1E,sp1C;

    temp_f0 = arg2 - FIELD(arg1, f32 *, 0);
    temp_f2 = arg3 - FIELD(arg1, f32 *, 4);
    temp_f14 = arg4 - FIELD(arg1, f32 *, 8);
    var_f16 = _nsqrtf((temp_f0 * temp_f0) + (temp_f2 * temp_f2) + (temp_f14 * temp_f14)) / arg5;
    if (var_f16 < 0.0f) {
        var_f16 = 0.0f;
    }
    if ((f64) var_f16 > 1.0) {
        var_f16 = 1.0f;
    }
    sp24 = 255.0f - (var_f16 * 159.0f);

    sp1C = func_8000E28C_EE8C(FIELD(arg1, f32 *, 0xC), FIELD(arg1, f32 *, 0x14), FIELD(arg1, f32 *, 0), FIELD(arg1, f32 *, 8));
    sp1E = (func_8000E28C_EE8C(arg2, arg4, FIELD(arg1, f32 *, 0), FIELD(arg1, f32 *, 8)) - sp1C) & 0x3FF;

    var_f12 = (func_80003E10_4A10(sp1E) * 64.0f) + 64.0f;
    if (var_f12 < 1.0f) {
        var_f12 = 1.0f;
    }
    if (var_f12 > 127.0f) {
        var_f12 = 127.0f;
    }
    if (((s32) sp1E >= 0x102) && ((s32) sp1E < 0x300)) {
        sp24 = (f32) (0xFF - ((u8) ((f64) var_f16 * D_8007AC90_7B890 * D_8007AC98_7B898)));
    }
    func_80038C30_39830(arg0, var_f12, sp24);
}
