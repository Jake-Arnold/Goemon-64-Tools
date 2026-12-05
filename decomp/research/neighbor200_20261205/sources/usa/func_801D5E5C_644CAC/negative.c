#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

extern void (*D_801E8B60_6579B0[])();
extern void (*D_801E8B6C_6579BC[])();

void func_801D5E5C_644CAC(void *arg0, s32 arg1) {
    D_801E8B60_6579B0[M2C_FIELD(arg0, u8 *, 0xa4)]();
    D_801E8B6C_6579BC[M2C_FIELD(arg0, u8 *, 0xA1)](arg0, arg1);
    if (M2C_FIELD(arg0, s8 *, 0x74) >= 0) {
        M2C_FIELD(arg0, s8 *, 0x9F) = (s8) (M2C_FIELD(arg0, s8 *, 0x9F) | 1);
    }
    M2C_FIELD(arg0, s8 *, 0x74) = 0x30;
}
