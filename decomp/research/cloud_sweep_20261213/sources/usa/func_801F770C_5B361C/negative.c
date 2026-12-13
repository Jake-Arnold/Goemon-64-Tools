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
M2C_UNK func_8003521C_35E1C(M2C_UNK *);             /* extern */
M2C_UNK func_8003524C_35E4C(M2C_UNK *);             /* extern */
s32 func_80036860_37460(s32, M2C_UNK);              /* extern */
s32 func_801E7E90_5A3DA0(void *);                   /* extern */
M2C_UNK func_801FB2A4_5B71B4();                     /* extern */
extern u8 D_800C7AF8;
extern f32 D_800C7DBC;
extern s8 D_8015C562_15D162;
extern void *D_801FC604_5B8514;
extern M2C_UNK func_801F77F4_5B3704;

void func_801F770C_5B361C(s32 arg0, M2C_UNK arg1) {
    M2C_UNK * volatile sp1C;

    if ((D_800C7AF8 == 0) && (func_801E7E90_5A3DA0(D_801FC604_5B8514) == 0)) {
        *M2C_FIELD(D_801FC604_5B8514, s16 **, 0x5C) = 1;
        M2C_FIELD(M2C_FIELD(D_801FC604_5B8514, s16 **, 0x5C), u16 *, 2) = (u16) M2C_FIELD(D_801FC604_5B8514, u16 *, 0x94);
        M2C_FIELD(M2C_FIELD(D_801FC604_5B8514, s16 **, 0x5C), s16 *, 0xA4) = (s16) (M2C_FIELD(D_801FC604_5B8514, u16 *, 0x94) << 6);
        D_800C7DBC = 0.5f;
        M2C_FIELD(M2C_FIELD(D_801FC604_5B8514, s16 **, 0x5C), f32 *, 4) = 0.5f;
    } else {
        func_801FB2A4_5B71B4();
    }
    func_8003524C_35E4C(sp1C = &func_801F77F4_5B3704);
    if (func_80036860_37460(arg0, 0x21) == 0) {
        *M2C_FIELD(D_801FC604_5B8514, s16 **, 0x5C) = 0;
        D_800C7AF8 = 0;
        D_8015C562_15D162 = 0;
        func_8003521C_35E1C(sp1C);
    }
}
