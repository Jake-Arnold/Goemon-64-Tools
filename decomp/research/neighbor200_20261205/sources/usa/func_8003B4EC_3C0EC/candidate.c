/* Minimal preprocessed MIPS/IDO context. Unknown interfaces are not guessed. */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;

#ifndef NULL
#define NULL ((void *)0)
#endif
typedef int M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(p,t,d) (*(t)((char*)(p)+(d)))

extern void *D_801C1728_1C2328;

void func_8003B4EC_3C0EC(void) {
    s32 var_v1;

    M2C_FIELD(D_801C1728_1C2328, u8 *, 0x1D) = (u8) (M2C_FIELD(D_801C1728_1C2328, u8 *, 0x1D) - 1);
    if (M2C_FIELD(D_801C1728_1C2328, u8 *, 0x1D) != 0) {
        var_v1 = M2C_FIELD(D_801C1728_1C2328, u16 *, 0x18);
        var_v1 += M2C_FIELD(D_801C1728_1C2328, s16 *, 0x1E);
        if (var_v1 < 0x100) {
            var_v1 = 0x100;
        } else if (var_v1 >= 0xFF01) {
            var_v1 = 0xFF00;
        }
        M2C_FIELD(D_801C1728_1C2328, u16 *, 0x18) = (u16) var_v1;
        return;
    }
    M2C_FIELD(D_801C1728_1C2328, u16 *, 0x18) = (u16) (M2C_FIELD(D_801C1728_1C2328, u8 *, 0x1C) << 8);
}
