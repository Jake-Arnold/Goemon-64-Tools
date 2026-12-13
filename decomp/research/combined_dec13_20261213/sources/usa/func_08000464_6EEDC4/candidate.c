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

extern f32 func_8001CC38_1D838(s32, s32, s32, s32, M2C_UNK *, M2C_UNK *);
extern void func_8003521C_35E1C(M2C_UNK *);
extern void func_8021664C_5D1B1C(void *, M2C_UNK, M2C_UNK, M2C_UNK);
extern void func_8021927C_5D474C(void *);
extern s32 func_802197D8_5D4CA8(void *, M2C_UNK);
extern void *D_801FC628_5B8538;
extern M2C_UNK func_080005A8_6EEF08;

void func_08000464_6EEDC4(void *arg0, void *arg1) {
    s32 sp34;
    M2C_UNK sp30;
    M2C_UNK sp2C;

    sp34 = M2C_FIELD(D_801FC628_5B8538, s32 *, 0x2C) & 0x8FFFFFFE;
    if (M2C_FIELD(arg0, s32 *, 0x68) & 1) {
        M2C_FIELD(arg0, s32 *, 0x68) = (s32) (M2C_FIELD(arg0, s32 *, 0x68) & ~1);
    }
    if (!(((f32 (*)(s32, s32, s32, s32, M2C_UNK *, M2C_UNK *))func_8001CC38_1D838)(sp34, M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg1, s32 *, 0xC), M2C_FIELD(arg1, s32 *, 0x10), &sp30, &sp2C) < 0.0f)) {
        ((void (*)(void *))func_8021927C_5D474C)(arg0);
        if (((s32 (*)(void *, M2C_UNK))func_802197D8_5D4CA8)(arg0, 5) == 1) {
            M2C_FIELD(arg0, s16 *, 0xD4) = 8;
            return;
        }
        if (((s32 (*)(void *, M2C_UNK))func_802197D8_5D4CA8)(arg0, 5) == 2) {
            M2C_FIELD(arg0, s16 *, 0xD4) = 4;
            return;
        }
        M2C_FIELD(arg0, s16 *, 0xD4) = 0;
        M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) | 1);
        ((void (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021664C_5D1B1C)(arg0, 0, 0x3D638E39, 0);
        ((void (*)(M2C_UNK *))func_8003521C_35E1C)(&func_080005A8_6EEF08);
    }
}
