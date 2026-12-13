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

void func_80038B98_39798(s32);       /* extern */
M2C_UNK func_801D107C_63FECC(u8 *, s16 *);        /* extern */
void func_801D11B4_640004(u8 *, u8 *);       /* extern */
extern u8 D_3ADF4[];
extern s32 D_8015C5C8_15D1C8;

void func_801D0FCC_63FE1C(u8 *arg0, s16 *arg1) {
    *arg1 |= 0x2000;
    if (M2C_FIELD(arg0, s8 *, 0xC4) != 0) {
        M2C_FIELD(arg0, s8 *, 0xC4) = 0;
        M2C_FIELD(arg0, s32 *, 0xB4) = 0x2710;
    }
    M2C_FIELD(arg0, s8 *, 0xA3) = 0;
    if (*(u16 *)(D_3ADF4 + D_8015C5C8_15D1C8) == 2U) {
        M2C_FIELD(arg0, s8 *, 0x9D) = 2;
        M2C_FIELD(arg0, s8 *, 0x9E) = 0;
        M2C_FIELD(arg0, s32 *, 0xC8) = 0;
        func_801D11B4_640004(arg0, (u8 *) arg1);
    } else {
        M2C_FIELD(arg0, s8 *, 0x9D) = 1;
        M2C_FIELD(arg0, s8 *, 0x9E) = 1;
        func_80038B98_39798(8);
        M2C_FIELD(arg0, s8 *, 0xA2) = 0x3C;
        func_801D107C_63FECC(arg0, arg1);
    }
}
