typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed int s32;
typedef signed long long s64;
typedef float f32;
typedef double f64;
#define FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

void func_80034ED4_35AD4(void);
void func_8021A26C_5D573C(void *, int, int, int, int);
void func_8021DD4C_5D921C(void *, int, int, int, int);
extern f64 D_08006E28_6CF038;
extern f64 D_08006E30_6CF040;
extern f64 D_08006E38_6CF048;
extern f64 D_08006E40_6CF050;

void func_08002E08_6CB018(void *arg0, void *arg1) {

    f64 scale;
    s32 temp_v0;

    s32 temp_v0_3;
    u8 var_s2;

    temp_v0 = FIELD(arg0, s32 *, 0xE8);
    if ((temp_v0 & 0x80) || (temp_v0 & 0x100)) {
        FIELD(arg0, u8 *, 0xD9) = (u8) (FIELD(arg0, u8 *, 0xD9) - 2);
    } else {
        FIELD(arg0, u8 *, 0xD9) = (u8) (FIELD(arg0, u8 *, 0xD9) - 1);
    }
    var_s2 = FIELD(arg0, u8 *, 0xD9);
    if ((s32) var_s2 <= 0) {
        var_s2 = FIELD(arg0, u8 *, 0xD9) = 1U;
    }
    temp_v0 = FIELD(arg0, s32 *, 0xE8);
    if (temp_v0 & 0x80) {
        ((void (*)(void *, int, int, int, int))func_8021DD4C_5D921C)(arg0, (s32) var_s2, 0, 0, 0);
        scale = D_08006E28_6CF038;
        FIELD(arg1, f32 *, 0x1C) = (f32) ((f64) FIELD(arg1, f32 *, 0x1C) + scale);
        FIELD(arg1, u16 *, 0x16) = (u16) ((FIELD(arg1, u16 *, 0x16) - 0x20) & 0x3FF);
        FIELD(arg1, f32 *, 0x20) = (f32) ((f64) FIELD(arg1, f32 *, 0x20) + scale);
        FIELD(arg1, f32 *, 0x24) = (f32) ((f64) FIELD(arg1, f32 *, 0x24) + scale);
    } else if (temp_v0 & 0x100) {
        ((void (*)(void *, int, int, int, int))func_8021DD4C_5D921C)(arg0, (s32) var_s2, 0, 0, 0);
        scale = D_08006E30_6CF040;
        FIELD(arg1, f32 *, 0x1C) = (f32) ((f64) FIELD(arg1, f32 *, 0x1C) + scale);
        FIELD(arg1, u16 *, 0x16) = (u16) ((FIELD(arg1, u16 *, 0x16) + 0x20) & 0x3FF);
        FIELD(arg1, f32 *, 0x20) = (f32) ((f64) FIELD(arg1, f32 *, 0x20) + scale);
        FIELD(arg1, f32 *, 0x24) = (f32) ((f64) FIELD(arg1, f32 *, 0x24) + scale);
    } else if (temp_v0 & 0x20) {
        ((void (*)(void *, int, int, int, int))func_8021DD4C_5D921C)(arg0, (s32) var_s2 / 2, 0, 0, 0);
        scale = D_08006E38_6CF048;
        FIELD(arg1, f32 *, 0x1C) = (f32) ((f64) FIELD(arg1, f32 *, 0x1C) + scale);
        FIELD(arg1, u16 *, 0x16) = (u16) ((FIELD(arg1, u16 *, 0x16) + 0x20) & 0x3FF);
        FIELD(arg1, f32 *, 0x20) = (f32) ((f64) FIELD(arg1, f32 *, 0x20) + scale);
        FIELD(arg1, f32 *, 0x24) = (f32) ((f64) FIELD(arg1, f32 *, 0x24) + scale);
    } else {
        ((void (*)(void *, int, int, int, int))func_8021A26C_5D573C)(arg0, (s32) var_s2, 0, 0, 0);
        scale = D_08006E40_6CF050;
        FIELD(arg1, f32 *, 0x1C) = (f32) ((f64) FIELD(arg1, f32 *, 0x1C) + scale);
        FIELD(arg1, u16 *, 0x16) = (u16) ((FIELD(arg1, u16 *, 0x16) - 0x20) & 0x3FF);
        FIELD(arg1, f32 *, 0x20) = (f32) ((f64) FIELD(arg1, f32 *, 0x20) + scale);
        FIELD(arg1, f32 *, 0x24) = (f32) ((f64) FIELD(arg1, f32 *, 0x24) + scale);
    }

    temp_v0_3 = FIELD(arg0, u16 *, 0x8A);
    FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0_3 - 1);
    if (temp_v0_3 == 0) {
        ((void (*)(void))func_80034ED4_35AD4)();
    }
}
