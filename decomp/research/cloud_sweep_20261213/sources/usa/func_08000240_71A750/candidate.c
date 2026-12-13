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

M2C_UNK func_80012500_13100(s32, M2C_UNK);
M2C_UNK func_800127B8_133B8(s32, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_80012818_13418(s32, M2C_UNK, M2C_UNK, M2C_UNK);
void *func_80012938_13538(s32);
s32 func_80012940_13540(void *, M2C_UNK);
M2C_UNK func_80014B74_15774(s32, void *);
s32 func_80023E94_24A94(M2C_UNK);
s32 func_80023FB8_24BB8(M2C_UNK);
M2C_UNK func_80034ED4_35AD4();
M2C_UNK func_8003521C_35E1C(M2C_UNK *);
M2C_UNK func_80038BC8_397C8(M2C_UNK);
M2C_UNK func_801FC5C0_5B84D0();
extern s32 D_8015C5C8_15D1C8;
extern s32 D_8015CDD4;
extern void *D_801FC628_5B8538;
extern M2C_UNK func_080004F8_71AA08;
extern M2C_UNK func_08000B8C_71B09C;

void func_08000240_71A750(void *arg0, M2C_UNK arg1) {

    void *temp_s1;
    void *temp_v0;

    temp_s1 = M2C_FIELD(arg0, void **, 0xD0);

    if (((s32 (*)(M2C_UNK))func_80023E94_24A94)(0) == 0) {
        M2C_FIELD(temp_s1, s32 *, 4) = ((s32 (*)(void *, M2C_UNK))func_80012940_13540)(arg0, 0);
    } else {
        M2C_FIELD(temp_s1, s32 *, 4) = (s32) D_8015CDD4;
    }
    M2C_FIELD(D_801FC628_5B8538, s8 *, 0x64) = 1;
    temp_v0 = ((void * (*)(s32))func_80012938_13538)(M2C_FIELD(temp_s1, s32 *, 4));
    M2C_FIELD(temp_v0, f32 *, 0x1C) = 10.0f;
    ((M2C_UNK (*)(M2C_UNK))func_80038BC8_397C8)(0x11D);
    ((M2C_UNK (*)(void))func_801FC5C0_5B84D0)();
    M2C_FIELD(arg0, s16 *, 0x8A) = 0;
    if (((s32 (*)(M2C_UNK))func_80023FB8_24BB8)(0) == 0) {
        ((M2C_UNK (*)(s32, M2C_UNK))func_80012500_13100)(M2C_FIELD(temp_s1, s32 *, 4), 0xB00);
        ((M2C_UNK (*)(s32, M2C_UNK, M2C_UNK, M2C_UNK))func_800127B8_133B8)(M2C_FIELD(temp_s1, s32 *, 4), 0x43928000, 0x441A0000, 0x44C4C000);
        ((M2C_UNK (*)(s32, M2C_UNK, M2C_UNK, M2C_UNK))func_80012818_13418)(M2C_FIELD(temp_s1, s32 *, 4), 0x41A80000, 0x43290000, 0x44970000);
        M2C_FIELD(temp_v0, s16 *, 0x48) = 8;
        M2C_FIELD(temp_v0, s16 *, 0x4A) = 0x26;
        M2C_FIELD(temp_v0, s16 *, 0x4C) = 0x138;
        M2C_FIELD(temp_v0, s16 *, 0x4E) = 0xCA;
        ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)(&func_080004F8_71AA08);
        return;
    }
    if (((s32 (*)(M2C_UNK))func_80023E94_24A94)(0) != 0) {
        M2C_FIELD(temp_v0, s16 *, 0x48) = 8;
        M2C_FIELD(temp_v0, s16 *, 0x4A) = 0x10;
        M2C_FIELD(temp_v0, s16 *, 0x4C) = 0x138;
        M2C_FIELD(temp_v0, s16 *, 0x4E) = 0xE0;
        ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)(&func_08000B8C_71B09C);
        return;
    }
    ((M2C_UNK (*)(s32, void *))func_80014B74_15774)(D_8015C5C8_15D1C8 + 0xC7FA4, temp_s1);
    ((M2C_UNK (*)(void))func_80034ED4_35AD4)();
}
