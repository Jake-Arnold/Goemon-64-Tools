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

void func_8003C498_3D098(void) {
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_t0;

    temp_t0 = ((((u32) (M2C_FIELD(D_801C1728_1C2328, u8 *, 0x7D) << 0x10) / (u16) M2C_FIELD(D_801C1728_1C2328, u16 *, 0x18)) & 0xFFFF) + 1) & 0xFFFF;
    temp_a0 = M2C_FIELD(D_801C1728_1C2328, s32 *, 0x80) - M2C_FIELD(D_801C1728_1C2328, s32 *, 0x28);
    M2C_FIELD(D_801C1728_1C2328, s32 *, 0x84) = (s32) (temp_a0 / temp_t0);
    temp_a1 = M2C_FIELD(D_801C1728_1C2328, s32 *, 0x84);
    if (!(temp_a1 == 0)) {
        if (temp_a0 < 0) {
            M2C_FIELD(D_801C1728_1C2328, s32 *, 0x84) = (s32) (temp_a1 - 1);
            return;
        }
        M2C_FIELD(D_801C1728_1C2328, s32 *, 0x84) = (s32) (temp_a1 + 1);
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return;
    }
    return;
}
