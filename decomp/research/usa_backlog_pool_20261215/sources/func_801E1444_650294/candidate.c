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
s32 func_8000DD58_E958();
extern f64 D_801EF3E8_65E238;

void func_801E1444_650294(u8 *arg0, u8 *arg1) {
    s32 temp_v1;

    s32 var_a1;

    f64 scale = D_801EF3E8_65E238;
    FIELD(arg1, f32 *, 8) = (f32) ((f64) FIELD(arg0, f32 *, 0x78) * scale);
    FIELD(arg1, f32 *, 0xC) = (f32) ((f64) FIELD(arg0, f32 *, 0x7C) * scale);
    FIELD(arg1, f32 *, 0x10) = (f32) ((f64) FIELD(arg0, f32 *, 0x80) * scale);
    temp_v1 = func_8000DD58_E958(8) - 4;
    var_a1 = temp_v1;
    if (temp_v1 >= 0) {
        var_a1 = temp_v1 + 1;
    }
    FIELD(arg1, s16 *, 0x94) = (s16) ((u32)var_a1 << 5);
    temp_v1 = func_8000DD58_E958(8) - 4;
    var_a1 = temp_v1;
    if (temp_v1 >= 0) {
        var_a1 = temp_v1 + 1;
    }
    FIELD(arg1, s16 *, 0x96) = (s16) ((u32)var_a1 << 5);
}
