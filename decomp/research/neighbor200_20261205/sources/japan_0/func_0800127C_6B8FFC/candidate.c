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
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))&func_80034E8C_35A8C)
extern char func_8021BB8C_5D711C;
#define call_func_8021BB8C_5D711C ((M2C_UNK (*)(void *, M2C_UNK))&func_8021BB8C_5D711C)
extern char func_8021DB18_5D90A8;
#define call_func_8021DB18_5D90A8 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))&func_8021DB18_5D90A8)
extern char func_8021EFDC_5DA56C;
#define call_func_8021EFDC_5DA56C ((s32 (*)(void *, u8, M2C_UNK, M2C_UNK, s32))&func_8021EFDC_5DA56C)
extern char func_8021F080_5DA610;
#define call_func_8021F080_5DA610 ((M2C_UNK (*)(void *))&func_8021F080_5DA610)
extern char func_8022982C_5E4DBC;
#define call_func_8022982C_5E4DBC ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))&func_8022982C_5E4DBC)
extern M2C_UNK func_08001374_6B90F4;

void func_0800127C_6B8FFC(void *arg0, void *arg1) {
    M2C_FIELD(arg0, u8 *, 0xEE) = 0xC8U;
    M2C_FIELD(arg1, s32 *, 0x30) = (s32) (call_func_8021EFDC_5DA56C(arg0, M2C_FIELD(arg0, u8 *, 0xEE), 0, 0, 0) | 0x20000000);
    M2C_FIELD(arg0, s16 *, 0x5E) = 1;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x4006EE;
    M2C_FIELD(arg0, s8 *, 0x4C) = 0;
    call_func_8021BB8C_5D711C(arg0, 6);
    call_func_8022982C_5E4DBC(arg0, 2, 0x3F800000, 0);
    call_func_8021DB18_5D90A8(arg0, 0, 0, 0);
    call_func_8021F080_5DA610(arg0);
    M2C_FIELD(arg0, s16 *, 0x8A) = 0x3C;
    M2C_FIELD(arg0, f32 *, 0x7C) = 0.75f;
    call_func_80034E8C_35A8C(&func_08001374_6B90F4);
}
