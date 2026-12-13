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
typedef s32 M2C_UNK;
typedef s32 M2C_UNK32;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_UNALIGNED32(expr) (expr)
#define NULL ((void *)0)
M2C_UNK func_800074E4_80E4();
M2C_UNK func_8000754C_814C();
M2C_UNK func_8000762C_822C();
s32 func_80007668_8268();
s32 osRecvMesg();
M2C_UNK osSendMesg();

void func_800070B4_7CB4(u8 *arg0) {
    s32 sp44;
    s32 scratch[2];
    s32 temp_s0;
    u8 *var_s0;
    s32 sp30;
    s32 sp2C;

    sp30 = 0;
    sp2C = 0;
    M2C_FIELD(arg0, s32 *, 0x2B4) = (s32) (M2C_FIELD(arg0, s32 *, 0x2B4) + 2);
    while (osRecvMesg(arg0 + 0x78, &sp44, 0) != -1) {
        func_800074E4_80E4(arg0, sp44);
    }
    if ((M2C_FIELD(arg0, s32 *, 0x2B8) != 0) && (M2C_FIELD(arg0, s32 *, 0x2AC) != 0)) {
        func_8000762C_822C(arg0);
    } else {
        temp_s0 = (M2C_FIELD(arg0, s32 *, 0x2B0) == 0) | ((M2C_FIELD(arg0, s32 *, 0x2AC) == 0) * 2);
        if (func_80007668_8268(arg0, &sp30, &sp2C, temp_s0) != temp_s0) {
            func_8000754C_814C(arg0, sp30, sp2C);
        }
    }
    var_s0 = M2C_FIELD(arg0, u8 **, 0x298);
    if (var_s0 != NULL) {
        do {
            osSendMesg(M2C_FIELD(var_s0, s32 *, 4), arg0, 0);
            var_s0 = M2C_FIELD(var_s0, u8 **, 0);
        } while (var_s0 != NULL);
    }
}
