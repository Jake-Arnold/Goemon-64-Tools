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
typedef signed int M2C_UNK;
typedef signed int M2C_UNK32;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define NULL ((void *)0)
extern u8 D_3B07C[];
extern s32 D_8015C5C8_15D1C8;
extern f64 D_801EEE80_65DCD0;

void func_801CEAB8_63D908(void *arg0, void *arg1) {
    s32 var_v0;
    s32 slot = M2C_FIELD(arg1, u8 *, 3);

    if (*(u16 *)(D_3B07C + (D_8015C5C8_15D1C8 + (slot * 0x18))) & 0x8000) {
        M2C_FIELD(arg0, s8 *, 0x9F) = (s8) (M2C_FIELD(arg0, s8 *, 0x9F) | 8);
    }
    var_v0 = (s32) ((f64) M2C_FIELD(arg0, s32 *, 0xB4) + D_801EEE80_65DCD0);
    if (var_v0 >= 0x61A8) {
        var_v0 = 0;
        if (M2C_FIELD(arg1, s16 *, 0) & 0x8000) {
            M2C_FIELD(arg0, s8 *, 0x9C) = 7;
            M2C_FIELD(arg0, s8 *, 0x9D) = 0;
        } else {
            if (!(M2C_FIELD(arg0, s8 *, 0x9F) & 8)) {
                M2C_FIELD(arg0, s8 *, 0x9C) = 0;
            }
            M2C_FIELD(arg0, s8 *, 0x9D) = 0;
        }
    }
    M2C_FIELD(arg0, s32 *, 0xB4) = var_v0;
}
