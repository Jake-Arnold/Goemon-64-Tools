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
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(p,t,o) (*(t)((u8 *)(p)+(o)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(t,x) ((t)(x))
#define NULL ((void *)0)

s32 func_80038838_39438(M2C_UNK);
s32 func_801E18E8_59D8B8(void *);
s32 func_801ECF10_5A8EE0(void *);
s32 func_801ECF68_5A8F38(void *);
void func_801EDA24_5A99F4(void *, M2C_UNK);
extern M2C_UNK D_80161DCC_1629CC;
extern M2C_UNK D_80161E88_162A88;
extern M2C_UNK g_system;

s32 func_801E1700_59D6D0(void *arg0) {

    if (M2C_FIELD(arg0, u8 *, 0x60) == 3) {
        if ((M2C_FIELD(&D_80161DCC_1629CC, s32 *, 0x28) == 2) || (func_801ECF68_5A8F38(arg0) != 0)) {
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), u16 *, 0x36) = 0U;
            return 0;
        }
    } else if ((M2C_FIELD(&D_80161DCC_1629CC, s32 *, 0x28) != 3) || (M2C_FIELD(&D_80161E88_162A88, s32 *,0x44 + (M2C_FIELD(arg0, u8 *, 0x90) * 4)) == 0)) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), u16 *, 0x36) = 0U;
        return 0;
    }
    if (func_801ECF10_5A8EE0(arg0) != 0) {
        return 0;
    }
    if (M2C_FIELD(&g_system, u16 *, 0x3B0F2 + (M2C_FIELD(arg0, u8 *, 0x90) * 0x18)) & 0x4000) {
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), u16 *, 0x36) = (u16) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), u16 *, 0x36) + 1);
        func_801E18E8_59D8B8(arg0);
        if (((M2C_FIELD(arg0, u8 *, 0x60) != 3) || (M2C_FIELD(&D_80161DCC_1629CC, s32 *, 0x28) != 1)) && (M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), u16 *, 0x36) == 0xF)) {
            func_80038838_39438(0x24C);
            func_801EDA24_5A99F4(arg0, 0x11);
        }
        if ((M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), u16 *, 0x36) == 0x3C) && (M2C_FIELD(arg0, u8 *, 0x60) == 3) && (M2C_FIELD(&D_80161DCC_1629CC, s32 *, 0x28) == 3)) {
            func_801EDA24_5A99F4(arg0, 0x1C);
            }
        if ((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), u16 *, 0x36) >= 0x3C) {
            return 2;
        }
        if ((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), u16 *, 0x36) < 0xF) {
            return 0;
        }
        return 1;
    }
    if ((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), u16 *, 0x36) >= 0x3C) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), u16 *, 0x36) = 0U;
        return 3;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), u16 *, 0x36) = 0U;
    return 0;
}
