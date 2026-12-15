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
s32 func_801E019C_59C16C(u8 *, s32);
s32 func_801E0860_59C830(u8 *, f32, f32, f32, s32);
extern s8 g_system[];

void func_801E2C40_59EC10(u8 *arg0, s32 arg1) {
    u8 *temp_v1;
    s32 var_a1;
    f32 var_f0;

    if (FIELD(arg0, u8 **, 0x38) == 0) {
        FIELD(arg0, u8 **, 0x38) = 0;
        FIELD(arg0, s32 *, 0x34) = 0;
        FIELD(arg0, s8 *, 0xCD) = 0;
        g_system[0x3AE23] = 0;
        func_801E019C_59C16C(arg0,0);
        return;
    }
    temp_v1 = FIELD(arg0, u8 **, 0x38);
    if (func_801E0860_59C830(arg0, FIELD(FIELD(temp_v1, u8 **, 0x18), f32 *, 8), FIELD(FIELD(temp_v1, u8 **, 0x18), f32 *, 0xC), FIELD(FIELD(temp_v1, u8 **, 0x18), f32 *, 0x10), 0x11) != 0) {
        FIELD(arg0, u8 **, 0x38) = 0;
        FIELD(arg0, s32 *, 0x34) = 0;
        FIELD(arg0, s8 *, 0xCD) = 3;
        var_f0 = (f32) FIELD(temp_v1, u8 *, 0x98);
        if (var_f0 <= 5.0f) {
            var_a1 = 0x57;
        } else {
            if (var_f0 >= 15.0f) {
                var_a1 = 0x55;
            } else {
                var_a1 = 0x56;
            }
        }
        func_801E019C_59C16C(arg0, var_a1);
    }
}
