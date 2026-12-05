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

u8 *func_8021BF18_5D74A8(u8 *, M2C_UNK *, M2C_UNK);     /* extern */
s32 func_8021E024_5D95B4(M2C_UNK);                  /* extern */
M2C_UNK func_80223EC4_5DF454(u8 *, f32, s32, s32); /* extern */
extern u8 func_8021727C_5D280C[];

u8 *func_8021CE00_5D8390(u8 *arg0) {
int pA[3];
    s32 sp28;
    s32 sp24;

    u8 *temp_v0;

    temp_v0 = func_8021BF18_5D74A8(arg0, func_8021727C_5D280C, 8);
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, s32 *, 0x64) = (s32) (M2C_FIELD(temp_v0, s32 *, 0x64) | 2);
        sp24 = func_8021E024_5D95B4(0xF);
        sp28 = func_8021E024_5D95B4(0x3F);
        func_80223EC4_5DF454(temp_v0, (f32) (((f64) (f32) sp24 / 10.0) + 2.0), (0x340 - sp28) & 0xFFFF, func_8021E024_5D95B4(0x3FF) & 0xFFFF);
        M2C_FIELD(temp_v0, s16 *, 0x8A) = (s16) (func_8021E024_5D95B4(7) + 1);
        return temp_v0;
    }
    return NULL;
}
