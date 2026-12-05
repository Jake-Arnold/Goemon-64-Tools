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
extern char func_8021BB8C_5D711C;
extern char func_8021EFDC_5DA56C;
extern f32 D_08005808_6F3068;
extern M2C_UNK func_08004C18_6F2478;

void func_08004B34_6F2394(void *arg0, void *arg1) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0xD0);
    M2C_FIELD(arg0, s32 *, 0x60) = 0x20;
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x334;
    M2C_FIELD(arg0, u8 *, 0xDD) = 0U;
    if (temp_v0 == 1) {
        ((M2C_UNK (*)(void *, int))&func_8021BB8C_5D711C)(arg0,0);
        M2C_FIELD(arg0, s8 *, 0x6C) = 0;
    } else if (temp_v0 == 2) {
        ((M2C_UNK (*)(void *, int))&func_8021BB8C_5D711C)(arg0,2);
        M2C_FIELD(arg0, s8 *, 0x6C) = 2;
    }
{float scale=D_08005808_6F3068;
M2C_FIELD(arg1, f32 *, 0x24) = scale;
M2C_FIELD(arg1, f32 *, 0x20) = scale;
M2C_FIELD(arg1, f32 *, 0x1C) = scale;
}
    M2C_FIELD(arg1, s32 *, 0x30) = (s32) (((s32 (*)(void *, u8, M2C_UNK, M2C_UNK, s32))&func_8021EFDC_5DA56C)(arg0, M2C_FIELD(arg0, u8 *, 0xDD), 0, 0, 0) | 0x40000000 | 0x20000000);
    ((M2C_UNK (*)(M2C_UNK *))&func_80034E8C_35A8C)(&func_08004C18_6F2478);
}
