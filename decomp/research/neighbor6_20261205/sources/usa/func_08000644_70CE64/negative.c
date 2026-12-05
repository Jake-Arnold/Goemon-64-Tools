#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

extern u8 func_80023DF0_249F0[];
#define call_func_80023DF0_249F0 ((M2C_UNK (*)(u16))func_80023DF0_249F0)
extern u8 func_80023FB8_24BB8[];
#define call_func_80023FB8_24BB8 ((s32 (*)(u16))func_80023FB8_24BB8)
extern u8 func_8003521C_35E1C[];
#define call_func_8003521C_35E1C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern u8 func_8021664C_5D1B1C[];
#define call_func_8021664C_5D1B1C ((M2C_UNK (*)(void *, s32, f32, s32))func_8021664C_5D1B1C)
extern u8 D_3B07A[];
extern M2C_UNK func_0800070C_70CF2C;
extern M2C_UNK func_080007C0_70CFE0;
extern s32 D_8015C5C8_15D1C8;

void func_08000644_70CE64(void *arg0, M2C_UNK arg1) {
    call_func_8021664C_5D1B1C(arg0, 0x6, 1.0f, 0);
    M2C_FIELD(arg0, s8 *, 0x6C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) & ~1);
    if (*(u16 *)(D_3B07A + D_8015C5C8_15D1C8) & 0x4000) {
        call_func_80023DF0_249F0(M2C_FIELD(arg0, u16 *, 0xD0));
    }
    if (call_func_80023FB8_24BB8(M2C_FIELD(arg0, u16 *, 0xD0)) != 0) {
        call_func_8003521C_35E1C(&func_080007C0_70CFE0);
        return;
    }
    call_func_8003521C_35E1C(&func_0800070C_70CF2C);
}
