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

M2C_UNK func_8000F420_10020(M2C_UNK, M2C_UNK *, void *, M2C_UNK);
M2C_UNK func_8003521C_35E1C(M2C_UNK *);
s32 func_802171A8_5D2678(void *, M2C_UNK *, M2C_UNK);
s32 func_802192B4_5D4784(M2C_UNK);
M2C_UNK func_80219E08_5D52D8(s32, f32);
s32 func_8021BB04_5D6FD4(void *, f32, f32, M2C_UNK);
extern M2C_UNK D_8020CBF0_5C8B00;
extern M2C_UNK func_0800045C_70155C;
extern M2C_UNK func_80211EF8_5CD3C8;

void func_08000528_701628(void *arg0, void *arg1) {
    s32 temp_v0_2;

    M2C_FIELD(arg1, u16 *, 0x14) = (u16) ((M2C_FIELD(arg1, u16 *, 0x14) + M2C_FIELD(arg0, u16 *, 0xD0)) & 0x3FF);
    M2C_FIELD(arg1, u16 *, 0x16) = (u16) ((M2C_FIELD(arg1, u16 *, 0x16) + M2C_FIELD(arg0, u16 *, 0xD2)) & 0x3FF);
    M2C_FIELD(arg1, u16 *, 0x18) = (u16) ((M2C_FIELD(arg1, u16 *, 0x18) + M2C_FIELD(arg0, u16 *, 0xD4)) & 0x3FF);
    if ((M2C_FIELD(arg0, u16 *, 0x8A)++ & 3) == 3) {
        temp_v0_2 = ((s32 (*)(void *, M2C_UNK *, M2C_UNK))func_802171A8_5D2678)(arg0, &func_80211EF8_5CD3C8, 8);
        if (temp_v0_2 != 0) {
            ((M2C_UNK (*)(s32, f32))func_80219E08_5D52D8)(temp_v0_2, (f32) (((f64) (f32) ((s32 (*)(M2C_UNK))func_802192B4_5D4784)(0xA) / 10.0) + 1.5));
        }
    }
    if (((s32 (*)(void *, f32, f32, M2C_UNK))func_8021BB04_5D6FD4)(arg0, (f32) M2C_FIELD(arg0, s16 *, 0xD8), (f32) M2C_FIELD(arg0, s16 *, 0xDA), 0x40800000) == 0) {
        M2C_FIELD(arg0, f32 *, 0x80) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x7C) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
        ((M2C_UNK (*)(M2C_UNK, M2C_UNK *, void *, M2C_UNK))func_8000F420_10020)(0x226, &D_8020CBF0_5C8B00, arg1, 0x43C80000);
        ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)(&func_0800045C_70155C);
    }
}
