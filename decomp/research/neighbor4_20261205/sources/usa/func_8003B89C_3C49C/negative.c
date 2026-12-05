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

extern unsigned char D_801C1728_1C2328[];
#define channel (*(void **)D_801C1728_1C2328)
extern u8 *D_801C172C_1C232C;

void func_8003B89C_3C49C(void) {
 s32 diff;
    M2C_FIELD(channel, u8 *, 0x47) = (u8) (*(u8*)D_801C172C_1C232C);
    D_801C172C_1C232C += 0x0;
    M2C_FIELD(channel, u8 *, 0x46) = (u8) (*(u8*)D_801C172C_1C232C);
    D_801C172C_1C232C += 1;
diff = (((M2C_FIELD(channel, u8 *, 0x46) << 8) & 0xFFFF) - M2C_FIELD(channel, u16 *, 0x3a));
    M2C_FIELD(channel, s16 *, 0x44)=diff / (s32)M2C_FIELD(channel, u8 *, 0x47);
}
