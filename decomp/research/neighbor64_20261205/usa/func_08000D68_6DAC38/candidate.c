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

extern u8 func_8003521C_35E1C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern u8 func_80216DF8_5D22C8[];
#define call_func_8021BB68_5D70F8 ((M2C_UNK (*)(void *, M2C_UNK))func_80216DF8_5D22C8)
extern u8 func_80218DA8_5D4278[];
#define call_func_8021DB18_5D90A8 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_80218DA8_5D4278)
extern u8 func_8021A26C_5D573C[];
#define call_func_8021EFDC_5DA56C ((s32 (*)(void *, s32, M2C_UNK, M2C_UNK, s32))func_8021A26C_5D573C)
extern u8 func_8021DD4C_5D921C[];
#define call_func_80222ABC_5DE04C ((s32 (*)(void *, s32, M2C_UNK, M2C_UNK, s32))func_8021DD4C_5D921C)
extern M2C_UNK func_08000EB4_6DAD84;

void func_08000D68_6DAC38(void *arg0, void *arg1) {
    s32 temp_v1;
    s32 temp_v1_2;

    M2C_FIELD(arg1, s16 *, 0x14) = 0;
    M2C_FIELD(arg1, s16 *, 0x16) = 0;
    M2C_FIELD(arg1, s16 *, 0x18) = 0;
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x7E;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x4006E0;
    if ((M2C_FIELD(arg0, s32 *, 0xE8) & 1) || (M2C_FIELD(arg0, s32 *, 0xE8) & 2)) {
        M2C_FIELD(arg0, u8 *, 0xD0) = 0xFF;
        M2C_FIELD(arg1, s32 *, 0x30) = (s32) (call_func_8021EFDC_5DA56C(arg0, M2C_FIELD(arg0, u8 *, 0xD0), 0, 0, 0) | 0x20000000);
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
    call_func_80034E8C_35A8C(&func_08000EB4_6DAD84);
}
