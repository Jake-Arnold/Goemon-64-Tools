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

typedef int M2C_UNK; typedef short M2C_UNK16; typedef char M2C_UNK8; typedef int M2C_UNK32; typedef long long M2C_UNK64;

#define M2C_FIELD(p,t,d) (*(t)((char*)(p)+(d)))
#ifndef NULL
#define NULL ((void*)0)
#endif

extern char func_80222ABC_5DE04C;
extern char func_8021DB18_5D90A8;
extern char func_8021EFDC_5DA56C;
extern char func_80034E8C_35A8C;
extern char func_8021BB68_5D70F8;
extern s32 func_08005818_6BD598;

void func_08005698_6BD418(void *arg0, void *arg1) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0xE8);
    if (temp_v0 & 0x20) {
        M2C_FIELD(arg0, s16 *, 0x8A) = 0x3C;
        M2C_FIELD(arg0, u8 *, 0xD1) = 0xB4U;
        M2C_FIELD(arg1, s32 *, 0x30) = (s32) (((s32 (*)(void *, s32, M2C_UNK, M2C_UNK, s32)) &func_80222ABC_5DE04C)(arg0, (s32) M2C_FIELD(arg0, u8 *, 0xD1), 0, 0, 0) | 0x20000000);
    } else if ((temp_v0 & 0x80) || (temp_v0 & 0x100)) {
        M2C_FIELD(arg0, s16 *, 0x8A) = 0x3C;
        M2C_FIELD(arg0, u8 *, 0xD1) = 0xB4U;
        M2C_FIELD(arg1, s32 *, 0x30) = (s32) (((s32 (*)(void *, s32, M2C_UNK, M2C_UNK, s32)) &func_80222ABC_5DE04C)(arg0, (s32) M2C_FIELD(arg0, u8 *, 0xD1), 0, 0, 0) | 0x20000000);
    } else {
        M2C_FIELD(arg0, s16 *, 0x8A) = 0x3C;
        M2C_FIELD(arg0, u8 *, 0xD1) = 0x5AU;
        M2C_FIELD(arg1, s32 *, 0x30) = (s32) (((s32 (*)(void *, s32, s32, s32, s32)) &func_8021EFDC_5DA56C)(arg0, (s32) M2C_FIELD(arg0, u8 *, 0xD1), 0, 0, 0) | 0x20000000);
    }
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x7E;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x4006E0;
    ((M2C_UNK (*)(void *, M2C_UNK)) &func_8021BB68_5D70F8)(arg0, 8);
    M2C_FIELD(arg0, s8 *, 0x4C) = 1;
    ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK)) &func_8021DB18_5D90A8)(arg0, 0x2BC, 0x23, 0);
    if (M2C_FIELD(arg0, s32 *, 0xE8) & 0x100) {
        M2C_FIELD(arg1, s16 *, 0x14) = 0x200;
    }
    ((M2C_UNK (*)(M2C_UNK *)) &func_80034E8C_35A8C)(&func_08005818_6BD598);
}
