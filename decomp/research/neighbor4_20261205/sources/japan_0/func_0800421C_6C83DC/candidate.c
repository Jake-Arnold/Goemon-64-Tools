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

extern char func_8021EFDC_5DA56C;
extern char func_80034E8C_35A8C;
extern char func_8021BB68_5D70F8;
extern s32 func_0800435C_6C851C;

void func_0800421C_6C83DC(void *arg0, void *arg1) {
    u8 temp_v1;

    M2C_FIELD(arg1, s32 *, 0x30) = (s32) (((s32 (*)(void *, s32, s32, s32, s32)) &func_8021EFDC_5DA56C)(arg0, 0x96, 0x64, 0x64, 0xE6) | 0x20000000);
    M2C_FIELD(arg0, s32 *, 0x60) = 0x2006E1;
    M2C_FIELD(arg1, f32 *, 0x1C) = 1.0f;
    M2C_FIELD(arg1, f32 *, 0x20) = 1.0f;
    M2C_FIELD(arg1, f32 *, 0x24) = 1.0f;
    temp_v1 = M2C_FIELD(arg0, u8 *, 0xD0);
    if (temp_v1 == 0) {
        ((M2C_UNK (*)(void *, M2C_UNK)) &func_8021BB68_5D70F8)(arg0, 0);
    } else if (temp_v1 == 1) {
        ((M2C_UNK (*)(void *, M2C_UNK)) &func_8021BB68_5D70F8)(arg0, 1);
    } else if (temp_v1 == 2) {
        ((M2C_UNK (*)(void *, M2C_UNK)) &func_8021BB68_5D70F8)(arg0, 2);
    } else if (temp_v1 == 3) {
        ((M2C_UNK (*)(void *, M2C_UNK)) &func_8021BB68_5D70F8)(arg0, 3);
    } else if (temp_v1 == 4) {
        ((M2C_UNK (*)(void *, M2C_UNK)) &func_8021BB68_5D70F8)(arg0, 4);
    } else if (temp_v1 == 5) {
        ((M2C_UNK (*)(void *, M2C_UNK)) &func_8021BB68_5D70F8)(arg0, 5);
    }
    ((M2C_UNK (*)(M2C_UNK *)) &func_80034E8C_35A8C)(&func_0800435C_6C851C);
}
