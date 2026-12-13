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
#define M2C_UNALIGNED32(expr) (expr)
#define NULL ((void *)0)

M2C_UNK func_80012304_12F04(s32);
s32 func_80012938_13538(s32);
M2C_UNK func_80034EF8_35AF8(s32);
M2C_UNK func_8003521C_35E1C(M2C_UNK *);
M2C_UNK func_80038BC8_397C8(M2C_UNK);
M2C_UNK func_801FC590_5B84A0();
M2C_UNK func_80221FB0_5DD480();
extern s8 D_3AE20[];
extern s32 D_8015C5C8_15D1C8;
extern void *D_801FC604_5B8514;
extern void *D_801FC624_5B8534;
extern void *D_801FC628_5B8538;
extern M2C_UNK func_08001BD8_7231F8;
extern M2C_UNK func_080029AC_723FCC;

void func_08001AA8_7230C8(void *arg0, M2C_UNK arg1) {
    s32 reserved[1];
    s32 sp20;
    s32 temp_a0;
    s32 temp_a0_2;
    void *temp_s0;

    temp_s0 = M2C_FIELD(arg0, void **, 0xD0);
    sp20 = ((s32 (*)(s32))func_80012938_13538)(M2C_FIELD(temp_s0, s32 *, 0x14));
    ((M2C_UNK (*)(void))func_801FC590_5B84A0)();
    M2C_FIELD(temp_s0, s32 *, 0x18) = sp20;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), s16 *, 0x14) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), s16 *, 0x18) = 0;
    M2C_FIELD(D_801FC604_5B8514, u16 *, 0x94) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 0x16);
    D_3AE20[D_8015C5C8_15D1C8] = 0;
    ((M2C_UNK (*)(void))func_80221FB0_5DD480)();
    M2C_FIELD(D_801FC628_5B8538, s8 *, 0x64) = 0;
    M2C_FIELD(D_801FC624_5B8534, s8 *, 0xD0) = 0x1E;
    temp_a0 = M2C_FIELD(temp_s0, s32 *, 0x14);
    if (temp_a0 != 0) {
        ((M2C_UNK (*)(s32))func_80012304_12F04)(temp_a0);
        M2C_FIELD(temp_s0, s32 *, 0x14) = 0;
    }
    temp_a0_2 = M2C_FIELD(temp_s0, s32 *, 0x10);
    if (temp_a0_2 != 0) {
        ((M2C_UNK (*)(s32))func_80034EF8_35AF8)(temp_a0_2);
        M2C_FIELD(temp_s0, s32 *, 0x10) = 0;
    }
    ((M2C_UNK (*)(M2C_UNK))func_80038BC8_397C8)(0x6B);
    M2C_FIELD(arg0, s32 *, 0xC0) = 0x1E;
    M2C_FIELD(arg0, M2C_UNK **, 0xBC) = &func_08001BD8_7231F8; ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)(&func_080029AC_723FCC);
}
