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
s32 func_8001D148_1DD48(f32 *, f32 *, u8 *);
s32 func_801DABF0_596BC0(s32);
s32 func_801DACE0_596CB0(u8 *, s32, f32 *, s32, s32);
extern u8 D_80211FA0_5CDF70;
extern f32 D_80211FBC_5CDF8C;

u16 func_801DB5B8_597588(u8 *arg0, s32 arg1) {
    f32 input[3];
    f32 sp30[3];
    u16 var_v1;
    f32 temp_f2;
    f32 var_f0;

    var_v1 = 0;
    if (D_80211FBC_5CDF8C != FIELD(arg0, f32 *, 0x74)) {
        input[0] = input[1] = 0.0f;
        input[2] = FIELD(arg0, f32 *, 0x74) - D_80211FBC_5CDF8C;
        var_f0 = (f32)FIELD(arg0, u16 *, 0xB8);
        if (var_f0 < input[2]) {
            input[2] = var_f0;
        } else {
            temp_f2 = -var_f0;
            if (input[2] < temp_f2) {
                input[2] = temp_f2;
            }
        }
        func_8001D148_1DD48(input, sp30, &D_80211FA0_5CDF70);
        var_v1 = func_801DACE0_596CB0(arg0, arg1, sp30, 0, 0);
    }
    func_801DABF0_596BC0(arg1);
    return var_v1;
}
