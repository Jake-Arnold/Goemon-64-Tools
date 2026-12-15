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
s32 func_8001CCDC_1D8DC(u8 *, f32 *, s32, s32, f32);
s32 func_8001CF24_1DB24(f32 *);
s32 func_8001D694_1E294(u8 *, f32 *, s32, s32, s32);
s32 func_80034B44_35744();
u8 *func_80035DC8_369C8(u8 *, u8 *, s32);
s32 func_801D3714_641C04(u8 *, u8 *);
extern void (*D_801F3678_661B68[])();
extern void (*D_801F3680_661B70[])();

void func_801E5EBC_6543AC(u8 *arg0, u8 *arg1) {
    u8 *temp_v0;
    u8 *var_s0;
    f32 vec[3];

    var_s0 = FIELD(arg0, u8 **, 0x18);
    if (var_s0 != 0) {
        do {
            register f32 temp_f0 = FIELD(var_s0, f32 *, 0x28) + FIELD(var_s0, f32 *, 0x94);
            FIELD(var_s0, f32 *, 0x28) = temp_f0;
            if (temp_f0 >= 14.0f) {
                func_801D3714_641C04(arg0, var_s0);
                var_s0 = func_80035DC8_369C8(arg0, var_s0, 1);
            } else {
                var_s0 = FIELD(var_s0, u8 **, 0);
            }
        } while (var_s0 != 0);
        var_s0 = FIELD(arg0, u8 **, 0x18);
    }
    D_801F3678_661B68[FIELD(arg0, u8 *, 0x6A)](arg0, var_s0);
    temp_v0 = FIELD(arg0, u8 **, 0x18);
    D_801F3680_661B70[FIELD(arg0, s8 *, 0x6B)](arg0, temp_v0);
    temp_v0 = FIELD(arg0, u8 **, 0x18);
    arg1 = FIELD(arg0, u8 **, 0xEC);
    var_s0 = temp_v0;
    if (temp_v0 != 0) {
        do {
            vec[0] = 0.0f;
            vec[1] = 1.0f;
            vec[2] = 0.0f;
            func_8001CF24_1DB24(&vec[0]);
            func_8001D694_1E294(var_s0 + 0x14, &vec[0], 0, func_8001CCDC_1D8DC(var_s0, &vec[0], FIELD(arg1, s32 *, 0x364), FIELD(arg1, s32 *, 0x368), FIELD(arg1, f32 *, 0x36C)) & 0xFFFF, 0);
            var_s0 = FIELD(var_s0, u8 **, 0);
        } while (var_s0 != 0);
    }
    if ((FIELD(arg0, u8 **, 0x18) == 0) && !(FIELD(arg0, s8 *, 0x78) & 1)) {
        func_80034B44_35744();
    }
}
