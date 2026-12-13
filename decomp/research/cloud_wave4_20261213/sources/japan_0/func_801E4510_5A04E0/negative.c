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
typedef signed char M2C_UNK8;
typedef signed short M2C_UNK16;
typedef signed long long M2C_UNK64;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_UNALIGNED32(expr) (expr)
#define NULL ((void *)0)

M2C_UNK func_801E013C_59C10C(void *, M2C_UNK, f32, u8);
M2C_UNK func_801E019C_59C16C(void *, M2C_UNK);
M2C_UNK func_801E6ED8_5A2EA8(void *);
M2C_UNK func_801E74AC_5A347C(void *);
M2C_UNK func_801E758C_5A355C(void *);
M2C_UNK func_801E8538_5A4508(void *);
M2C_UNK func_801E8568_5A4538(void *);
M2C_UNK func_801E98A0_5A5870(void *, M2C_UNK);
s32 func_801ECF10_5A8EE0();
extern u8 g_system[];

void func_801E4510_5A04E0(void *arg0, M2C_UNK arg1) {
    f32 var_f0;
    void *temp_v0;

    if (func_801ECF10_5A8EE0() != 0) {
        var_f0 = 1.0f;
    } else {
        var_f0 = 3.0f;
    }
    func_801E6ED8_5A2EA8(arg0);
    if (M2C_FIELD(arg0, u16 *, 0x9A) != 0) {
        func_801E8568_5A4538(arg0);
        func_801E019C_59C16C(arg0, 0x3C);
        return;
    }
    if ((*(u16 *)(g_system + 0x3B0F4 + (M2C_FIELD(arg0, u8 *, 0x90) * 0x18)) & 0x4000) || (temp_v0 = M2C_FIELD(arg0, void **, 0x5C), (M2C_FIELD(temp_v0, u8 *, 0x68) == 3))) {
        func_801E98A0_5A5870(arg0, 1);
        return;
    }
    if (M2C_FIELD(arg0, u16 *, 0x98) != 0) {
        if (M2C_FIELD(arg0, f32 *, 0x6C) > -7.0f) {
            func_801E74AC_5A347C(arg0);
            func_801E019C_59C16C(arg0, 0x1C);
            return;
        }
        func_801E758C_5A355C(arg0);
        func_801E019C_59C16C(arg0, 0x1B);
        return;
    }
    M2C_FIELD(temp_v0, u16 *, 0x30) = (u16) (M2C_FIELD(temp_v0, u16 *, 0x30) + 1);
    if ((var_f0 * ((f32)2)) < (f32)(u32)M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), u16 *, 0x30)) {
        func_801E8538_5A4508(arg0);
        func_801E013C_59C10C(arg0, 0x1A, 0.0f, M2C_FIELD(arg0, u8 *, 0xDB));
    }
}
