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
typedef int M2C_UNK;
typedef int M2C_UNK32;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define NULL ((void *)0)

M2C_UNK func_8003521C_35E1C(void (*)(void));
M2C_UNK func_8021664C_5D1B1C(void *, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_802197D8_5D4CA8(void *, M2C_UNK);
M2C_UNK func_8021B424_5D68F4(void *, u16, M2C_UNK);
extern void func_08004794_6DE664(void);

void func_0800463C_6DE50C(void *arg0, void *arg1) {
    s32 var_v0;

    ((M2C_UNK (*)(void *, u16, M2C_UNK))func_8021B424_5D68F4)(arg0, M2C_FIELD(arg1, u16 *, 0x16), 0x3F4CCCCD);
    ((M2C_UNK (*)(void *, M2C_UNK))func_802197D8_5D4CA8)(arg0, 0x11);
    var_v0 = (s32) M2C_FIELD(arg1, f32 *, 0x28);
    if (var_v0 == 9) {
        if (M2C_FIELD(arg0, u8 *, 0xEC) == 1) {
            M2C_FIELD(arg0, f32 *, 0x80) = 0.0f;
            M2C_FIELD(arg0, f32 *, 0x7C) = 0.0f;
            M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
            ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021664C_5D1B1C)(arg0, 1, 0x3E800000, 4);
            ((M2C_UNK (*)(void (*)(void)))func_8003521C_35E1C)(func_08004794_6DE664);
        }
        M2C_FIELD(arg0, u8 *, 0xEC) = 1U;
        var_v0 = (s32) M2C_FIELD(arg1, f32 *, 0x28);
    }
    if (var_v0 == 0x13) {
        if (M2C_FIELD(arg0, u8 *, 0xEC) == 1) {
            M2C_FIELD(arg0, f32 *, 0x80) = 0.0f;
            M2C_FIELD(arg0, f32 *, 0x7C) = 0.0f;
            M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
            ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021664C_5D1B1C)(arg0, 1, 0x3E800000, 4);
            ((M2C_UNK (*)(void (*)(void)))func_8003521C_35E1C)(func_08004794_6DE664);
        }
        M2C_FIELD(arg0, u8 *, 0xEC) = 1U;
    }
}
