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
typedef int M2C_UNK;
typedef int M2C_UNK32;
#define M2C_FIELD(base,type,offset) (*(type)((s8 *)(base)+(offset)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(type,x) ((type)(x))
#define NULL ((void *)0)
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);             /* extern */
M2C_UNK func_80034EBC_35ABC(M2C_UNK *);             /* extern */
s32 func_800364D0_370D0(s32, M2C_UNK);              /* extern */
s32 func_801ECFB8_5A8F88(void *);                   /* extern */
M2C_UNK func_802001B4_5BC184();                     /* extern */
extern void *D_80201514_5BD4E4;
extern M2C_UNK func_801FC6E4_5B86B4;
extern M2C_UNK g_system;

void func_801FC5FC_5B85CC(s32 arg0, M2C_UNK arg1) {
    volatile u32 reject_control = 1;
    M2C_UNK * volatile sp1C;

    if ((M2C_FIELD(&g_system, u8 *, 0x3AE38) == 0) && (func_801ECFB8_5A8F88(D_80201514_5BD4E4) == 0)) {
        *M2C_FIELD(D_80201514_5BD4E4, s16 **, 0x5C) = 1;
        M2C_FIELD(M2C_FIELD(D_80201514_5BD4E4, s16 **, 0x5C), u16 *, 2) = (u16) M2C_FIELD(D_80201514_5BD4E4, u16 *, 0x94);
        M2C_FIELD(M2C_FIELD(D_80201514_5BD4E4, s16 **, 0x5C), s16 *, 0xA4) = (s16) (M2C_FIELD(D_80201514_5BD4E4, u16 *, 0x94) << 6);
        M2C_FIELD(&g_system, f32 *, 0x3B0FC) = 0.5f;
        M2C_FIELD(M2C_FIELD(D_80201514_5BD4E4, s16 **, 0x5C), f32 *, 4) = 0.5f;
    } else {
        func_802001B4_5BC184();
    }
    func_80034EBC_35ABC(sp1C = &func_801FC6E4_5B86B4);
    if (func_800364D0_370D0(arg0, 0x20) == 0) {
        *M2C_FIELD(D_80201514_5BD4E4, s16 **, 0x5C) = 0;
        M2C_FIELD(&g_system, u8 *, 0x3AE38) = 0U;
        M2C_FIELD(&g_system, s8 *, 0xCF8A2) = 0;
        func_80034E8C_35A8C(sp1C);
    }
}
