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
s32 func_801CE4D0_58A3E0(u8 *, u8 *, f32, f32, f32);
extern void *D_801FC624_5B8534;
extern void *D_8020CA2C_5C893C;

s32 func_801CE3F0_58A300(u8 *arg0, f32 arg1) {
    f32 var_f12;
    f32 var_f2;
    s32 var_v0;

    u8 *temp_v0 = FIELD(arg0, u8 **, 0x64);
    FIELD(arg0, f32 *, 0x74) = 0.0f;
    FIELD(arg0, f32 *, 0x78) = 0.0f;
    FIELD(arg0, f32 *, 0x7C) = 0.0f;
    if (FIELD(temp_v0, u8 *, 0x5E) & 2) {
        return 0x400;
    }
    if ((FIELD(D_8020CA2C_5C893C, f32 *, 0xC) == 0.0f) && !(FIELD(FIELD(arg0, u8 **, 0x5C), u16 *, 0) & 1)) {
        FIELD(D_801FC624_5B8534, s8 *, 0xAB) = 0;
        FIELD(FIELD(arg0, u8 **, 0x5C), s8 *, 0x78) = 0;
        return 0x400;
    }
    var_v0 = 0x400;
    var_f2 = -FIELD(D_8020CA2C_5C893C, f32 *, 0x10);
    var_f12 = FIELD(D_8020CA2C_5C893C, f32 *, 0x14);
    if (FIELD(D_8020CA2C_5C893C, f32 *, 0xC) != 0.0f) {
        var_f2 /= FIELD(D_8020CA2C_5C893C, f32 *, 0xC);
        var_f12 /= FIELD(D_8020CA2C_5C893C, f32 *, 0xC);
    }
    if (arg1 != 0.0f) {
        return func_801CE4D0_58A3E0(arg0, arg0 + 0x74, var_f2, var_f12, arg1);
    }
    return var_v0;
}
