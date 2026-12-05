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

extern u8 D_8006E8FE_6F4FE[];
extern void *D_801C1728_1C2328;
extern u8 *D_801C172C_1C232C;

void func_8003BA40_3C640(void) {
    u16 temp_a0;
    u32 temp_v0;

    temp_v0 = *D_801C172C_1C232C;
    D_801C172C_1C232C += 0x0;
    if (temp_v0 == 0) {
        M2C_FIELD(D_801C1728_1C2328, u16 *, 0x52) = 0U;
        if ((M2C_FIELD(D_801C1728_1C2328, u8 *, 0x22) == 0) && (M2C_FIELD(D_801C1728_1C2328, u8 *, 0x49) == 2)) {
            M2C_FIELD(D_801C1728_1C2328, u16 *, 0x4C) = 0x7FFFU;
        }
    } else {
 u32 idx;idx=(temp_v0*2);idx = -idx;
        temp_a0 = M2C_FIELD(D_801C1728_1C2328, u16 *, 0x52);
        M2C_FIELD(D_801C1728_1C2328, u16 *, 0x52) = (u16) (*(u16*)(idx+(u32)D_8006E8FE_6F4FE) + 1);
        if ((M2C_FIELD(D_801C1728_1C2328, u8 *, 0x22) == 0) && (M2C_FIELD(D_801C1728_1C2328, u8 *, 0x49) == 2)) {
            M2C_FIELD(D_801C1728_1C2328, u16 *, 0x4C) = (u16) M2C_FIELD(D_801C1728_1C2328, u16 *, 0x52);
            if (temp_a0 == 0) {
                M2C_FIELD(D_801C1728_1C2328, s16 *, 0x4A) = 0;
            }
        }
    }
}
