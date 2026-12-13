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
M2C_UNK func_801DB3D0_5973A0();
M2C_UNK func_801DB4DC_5974AC();
M2C_UNK func_801DD0F0_5990C0();
M2C_UNK func_801DD5AC_59957C();
extern u8 *D_80201514_5BD4E4;
extern f32 D_8020FBB0_5CBB80;
extern u16 D_80211FC6_5CDF96;

void func_801DC0A8_598078(u8 *arg0, u8 *arg1) {

    s32 temp_t6;



    temp_t6 = M2C_FIELD(arg1, s32 *, 0x2C) & 0x8FFFFFFE;
    M2C_FIELD(arg0, u16 *, 0x6A) = -0x4000 - M2C_FIELD(M2C_FIELD(D_80201514_5BD4E4, u8 **, 0x5C), u16 *, 0xA4);

    if ((M2C_FIELD(arg0, u16 *, 0xB8) != 0) && (((M2C_FIELD(arg0, u16 *, 0x6A) - D_80211FC6_5CDF96) ^ M2C_FIELD(arg0, u16 *, 0xB8)) & 0x8000)) {
        M2C_FIELD(arg0, u16 *, 0xB8) = 0U;
    }
    func_801DD0F0_5990C0(arg0, temp_t6, 0x12, 0x2D0);
    if (M2C_FIELD(M2C_FIELD(D_80201514_5BD4E4, u8 **, 0x5C), f32 *, 0xAC) < D_8020FBB0_5CBB80) {
        func_801DD5AC_59957C(arg0, temp_t6, 3, 0x10);
    }
    func_801DB3D0_5973A0(arg0, temp_t6);
    func_801DB4DC_5974AC(arg0, temp_t6);
}
