typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
#define NULL 0
#define FIELD(base, type, offset) (*(type)((u8 *)(base) + (offset)))
f32 func_801CF848_58B758(u8 *, f32, f32, f32, f32);
extern u8 *D_801FC604_5B8514[];

s32 func_8022421C_5DF6EC(u8 *arg0) {
    f32 temp_f0;
    s16 x, y, z;
    s32 flags;
    u8 *temp_v1;
    f32 var_f2;

    temp_v1 = FIELD(arg0, u8 **, 0xC0);
    x = FIELD(arg0, s16 *, 0xC8);
    y = FIELD(arg0, s16 *, 0xCA);
    z = FIELD(arg0, s16 *, 0xCC);
    flags = FIELD(temp_v1, u16 *, 6) & 0xFFF;
    *FIELD(D_801FC604_5B8514[0], s16 **, 0x5C) = 0;
    temp_f0 = func_801CF848_58B758(D_801FC604_5B8514[FIELD(arg0, u16 *, 0x9C)], x, y, z, (f32) ((f64) (f32) flags / 100.0));
    if (temp_f0 < 0.0f) {
        var_f2 = -temp_f0;
    } else {
        var_f2 = temp_f0;
    }
    if ((f64) var_f2 < 6.0) {
        temp_v1 += 8;
        FIELD(arg0, u8 **, 0xC0) = temp_v1;
        return 2;
    }
    FIELD(arg0, u8 **, 0xC0) = temp_v1;
    return 0;
}
