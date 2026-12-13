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

M2C_UNK func_8000F1E0_FDE0(M2C_UNK, M2C_UNK *, void *, M2C_UNK);
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);
s32 func_8021BF18_5D74A8(void *, M2C_UNK *, M2C_UNK);
s32 func_8021E024_5D95B4(M2C_UNK);
M2C_UNK func_8021EB78_5DA108(s32, f32);
s32 func_80220874_5DBE04(void *, f32, f32, M2C_UNK);
extern M2C_UNK D_802119E0_5CD9B0;
extern M2C_UNK func_0800045C_705AFC;
extern M2C_UNK func_80216D48_5D22D8;

void func_08000528_705BC8(void *arg0, void *arg1) {
    s32 temp_v0_2;

    M2C_FIELD(arg1, u16 *, 0x14) = (u16) ((M2C_FIELD(arg1, u16 *, 0x14) + M2C_FIELD(arg0, u16 *, 0xD0)) & 0x3FF);
    M2C_FIELD(arg1, u16 *, 0x16) = (u16) ((M2C_FIELD(arg1, u16 *, 0x16) + M2C_FIELD(arg0, u16 *, 0xD2)) & 0x3FF);
    M2C_FIELD(arg1, u16 *, 0x18) = (u16) ((M2C_FIELD(arg1, u16 *, 0x18) + M2C_FIELD(arg0, u16 *, 0xD4)) & 0x3FF);
    if ((M2C_FIELD(arg0, u16 *, 0x8A)++ & 3) == 3) {
        temp_v0_2 = ((s32 (*)(void *, M2C_UNK *, M2C_UNK))func_8021BF18_5D74A8)(arg0, &func_80216D48_5D22D8, 8);
        if (temp_v0_2 != 0) {
            ((M2C_UNK (*)(s32, f32))func_8021EB78_5DA108)(temp_v0_2, (f32) (((f64) (f32) ((s32 (*)(M2C_UNK))func_8021E024_5D95B4)(0xA) / 10.0) + 1.5));
        }
    }
    if (((s32 (*)(void *, f32, f32, M2C_UNK))func_80220874_5DBE04)(arg0, (f32) M2C_FIELD(arg0, s16 *, 0xD8), (f32) M2C_FIELD(arg0, s16 *, 0xDA), 0x40800000) == 0) {
        M2C_FIELD(arg0, f32 *, 0x80) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x7C) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
        ((M2C_UNK (*)(M2C_UNK, M2C_UNK *, void *, M2C_UNK))func_8000F1E0_FDE0)(0x227, &D_802119E0_5CD9B0, arg1, 0x43C80000);
        ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_0800045C_705AFC);
    }
}
