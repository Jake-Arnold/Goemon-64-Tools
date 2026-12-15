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

M2C_UNK func_801D1B1C_58DAEC(void *);
M2C_UNK func_801E019C_59C16C(void *, M2C_UNK);
M2C_UNK func_801E837C_5A434C(void *);
s32 func_801ECF40_5A8F10(void *);
extern M2C_UNK D_80161DCC_1629CC;
extern f32 D_8020FE1C_5CBDEC;

s32 func_801E15E0_59D5B0(void *arg0) {

    if (M2C_FIELD(&D_80161DCC_1629CC, s32 *, 12) <= 0) {
        return 1;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), u8 *, 0x59) != 0) {
            if ((M2C_FIELD(arg0, u8 *, 0xCC) != 0x42) && (M2C_FIELD(arg0, u8 *, 0xCC) != 0x43) && (M2C_FIELD(arg0, u8 *, 0xCC) != 0x44) && (M2C_FIELD(arg0, u8 *, 0xCC) != 0x45) && (M2C_FIELD(arg0, u8 *, 0xCC) != 0x23) && (M2C_FIELD(arg0, u8 *, 0xCC) != 0x2F) && (M2C_FIELD(arg0, u8 *, 0xCC) != 0x30) && (M2C_FIELD(arg0, u8 *, 0xCC) != 0xBA) && (M2C_FIELD(arg0, u8 *, 0xCC) != 0x8E) && (M2C_FIELD(arg0, u8 *, 0xCC) != 0x8F) && ((M2C_FIELD(arg0, u8 *, 0x60) != 3) || (M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), u16 *, 0x86) != 0xFFFF))) {
            if ((M2C_FIELD(arg0, u8 *, 0xCC) != 0x23) && (M2C_FIELD(arg0, u8 *, 0xCC) != 0xB8) && (func_801ECF40_5A8F10(arg0) != 0)) {
                func_801E837C_5A434C(arg0);
            }
                    M2C_FIELD(arg0, s32 *, 0x48) = 0;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), f32 *, 0x50) = (f32) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), f32 *, 0x48) * D_8020FE1C_5CBDEC);
            func_801D1B1C_58DAEC(arg0);
            func_801E019C_59C16C(arg0, 0x42);
            return 1;
        }
    }
    return 0;
}
