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
extern u8 *D_801C172C_1C232C;

void func_8003C328_3CF28(void) { return; 
    M2C_FIELD(D_801C1728_1C2328, u8 *, 0x92) = (u8) (*(u8*)D_801C172C_1C232C);
    D_801C172C_1C232C += 1;
    M2C_FIELD(D_801C1728_1C2328, u16 *, 0x8E) = (u16) ((*(u8*)D_801C172C_1C232C) << 8);
    D_801C172C_1C232C += 1;
    M2C_FIELD(D_801C1728_1C2328, u16 *, 0x8E) += *D_801C172C_1C232C;
    D_801C172C_1C232C += 1;
    M2C_FIELD(D_801C1728_1C2328, u8 *, 0x8D) = 0U;
    M2C_FIELD(D_801C1728_1C2328, s16 *, 0x90) = (s16) M2C_FIELD(D_801C1728_1C2328, u8 *, 0x8D);
    if (M2C_FIELD(D_801C1728_1C2328, u8 *, 0x92) == 0) {
        M2C_FIELD(D_801C1728_1C2328, s16 *, 0x38) = 0;
    }
}
