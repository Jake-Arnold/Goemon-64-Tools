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
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define NULL ((void *)0)

s32 func_8021E024_5D95B4(M2C_UNK);
M2C_UNK func_8021F4D4_5DAA64(void *, s32, s32, s32);
extern u16 D_80162420_163020;

void func_80229AC0_5E5050(void *arg0, s32 arg1) {
    s32 temp_v0_2;

    if (M2C_FIELD(arg0, u8 *, 0x76)) {
        if (--M2C_FIELD(arg0, u8 *, 0x76) == 0) {
            ((M2C_UNK (*)(void *, s32, s32, s32))func_8021F4D4_5DAA64)(arg0, M2C_FIELD(arg0, s32 *, 0x90), 3, arg1);
        }
    } else {
        temp_v0_2 = ((s32 (*)(M2C_UNK))func_8021E024_5D95B4)(0x2BC);
        if ((temp_v0_2 >= 0x119) && (temp_v0_2 < 0x12C) && (D_80162420_163020 & 1)) {
            ((M2C_UNK (*)(void *, s32, s32, s32))func_8021F4D4_5DAA64)(arg0, M2C_FIELD(arg0, s32 *, 0xA0), 3, arg1);
            M2C_FIELD(arg0, u8 *, 0x76) = (u8) (((s32 (*)(M2C_UNK))func_8021E024_5D95B4)(0xA) + 0x4);
        }
    }
}
