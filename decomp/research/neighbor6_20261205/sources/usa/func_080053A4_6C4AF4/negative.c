#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

extern u8 func_80024038_24C38[];
#define call_func_80024038_24C38 ((void (*)(s32))func_80024038_24C38)
extern u8 func_8003F1D8_3FDD8[];
#define call_func_8003F1D8_3FDD8 ((s32 (*)())func_8003F1D8_3FDD8)
extern u8 func_80221FB0_5DD480[];
#define call_func_80221FB0_5DD480 ((M2C_UNK (*)())func_80221FB0_5DD480)

void func_080053A4_6C4AF4(void *arg0, M2C_UNK arg1) {
    if (call_func_8003F1D8_3FDD8() == 0x4) {
        call_func_80221FB0_5DD480();
        call_func_80024038_24C38(0xA4);
        M2C_FIELD(arg0, s32 *, 0x68) = (s32) (M2C_FIELD(arg0, s32 *, 0x68) | 2);
    }
}
