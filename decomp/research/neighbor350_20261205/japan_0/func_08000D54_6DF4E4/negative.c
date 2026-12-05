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

extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern u8 func_8021BB68_5D70F8[];
#define call_func_8021BB68_5D70F8 ((M2C_UNK (*)(void *, M2C_UNK))func_8021BB68_5D70F8)
extern u8 func_8021DB18_5D90A8[];
#define call_func_8021DB18_5D90A8 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021DB18_5D90A8)
extern u8 func_8021EFDC_5DA56C[];
#define call_func_8021EFDC_5DA56C ((s32 (*)(void *, s32, M2C_UNK, M2C_UNK, s32))func_8021EFDC_5DA56C)
extern u8 func_80222ABC_5DE04C[];
#define call_func_80222ABC_5DE04C ((s32 (*)(void *, s32, M2C_UNK, M2C_UNK, s32))func_80222ABC_5DE04C)
extern M2C_UNK func_08000EA0_6DF630;

void func_08000D54_6DF4E4(void *arg0, void *arg1) {
    s32 temp_v1;
    s32 temp_v1_2;

    M2C_FIELD(arg1, s16 *, 0x14) = 0;
    M2C_FIELD(arg1, s16 *, 0x16) = 0;
    M2C_FIELD(arg1, s16 *, 0x18) = 0;
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x7E;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x4006E0;
    if ((M2C_FIELD(arg0, s32 *, 0xE8) & 1) || (M2C_FIELD(arg0, s32 *, 0xE8) & 2)) {
        M2C_FIELD(arg0, u8 *, 0xD0) = 0xFF;
        M2C_FIELD(arg1, s32 *, 0x30) = (s32) (call_func_8021EFDC_5DA56C(arg0, M2C_FIELD(arg0, u8 *, 0xD0), 0, 0, 0) | 0x10000000);
    } else if ((M2C_FIELD(arg0, s32 *, 0xE8) & 4) || (M2C_FIELD(arg0, s32 *, 0xE8) & 8)) {
        M2C_FIELD(arg0, s16 *, 0x8A) = 0x50;
        M2C_FIELD(arg0, u8 *, 0xD0) = 0xC0;
        M2C_FIELD(arg1, s32 *, 0x30) = (s32) (call_func_80222ABC_5DE04C(arg0, M2C_FIELD(arg0, u8 *, 0xD0), 0, 0, 0) | 0x20000000);
        M2C_FIELD(arg0, s8 *, 0x4C) = 6;
        call_func_8021DB18_5D90A8(arg0, 0x384, 0, 0);
    }
    call_func_8021BB68_5D70F8(arg0, 8);
    if ((M2C_FIELD(arg0, s32 *, 0xE8) & 2) || (M2C_FIELD(arg0, s32 *, 0xE8) & 8)) {
        M2C_FIELD(arg1, s16 *, 0x14) = 0x200;
    }
    call_func_80034E8C_35A8C(&func_08000EA0_6DF630);
}
