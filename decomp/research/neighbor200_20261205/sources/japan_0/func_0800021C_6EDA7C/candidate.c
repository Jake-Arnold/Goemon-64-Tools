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

extern char func_80034E8C_35A8C;
extern char func_8021BB68_5D70F8;
extern char func_8021EFDC_5DA56C;
extern char func_8022982C_5E4DBC;
extern M2C_UNK func_080002F0_6EDB50;

void func_0800021C_6EDA7C(void *arg0, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0x30) = (s32) (((s32 (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32))&func_8021EFDC_5DA56C)(arg0, 0xFF, 0, 0, 0) | 0x40000000 | 0x20000000);
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x7E;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x22;
    ((M2C_UNK (*)(void *, M2C_UNK))&func_8021BB68_5D70F8)(arg0, 5);
    ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))&func_8022982C_5E4DBC)(arg0, 2, 0x3F000000, 1);
    M2C_FIELD(arg1, f32 *, 0xC) = (f32) (M2C_FIELD(arg1, f32 *, 0xC) + 30.0f);
    M2C_FIELD(arg1, u16 *, 0x16) = 0x8000;
    M2C_FIELD(arg1, f32 *, 0x20) = 0.0f;
    M2C_FIELD(arg1, f32 *, 0x1C) = 0.0f;
    ((M2C_UNK (*)(M2C_UNK *))&func_80034E8C_35A8C)(&func_080002F0_6EDB50);
}
