#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

extern u8 func_8003521C_35E1C[];
#define call_func_8003521C_35E1C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern u8 func_8021ADD0_5D62A0[];
#define call_func_8021ADD0_5D62A0 ((s16 (*)(f32, f32))func_8021ADD0_5D62A0)
extern u8 func_8021E71C_5D9BEC[];
#define call_func_8021E71C_5D9BEC ((s32 (*)(void *, f32))func_8021E71C_5D9BEC)
extern f64 D_080032D0_6E72B0;
extern f64 D_080032D8_6E72B8;
extern M2C_UNK func_0800266C_6E664C;

void func_080025C8_6E65A8(void *arg0, void *arg1) {
    call_func_8021E71C_5D9BEC(arg0, 1.0f);
    M2C_FIELD(arg1, s16 *, 0x1a) = call_func_8021ADD0_5D62A0(M2C_FIELD(arg0, f32 *, 0x78), M2C_FIELD(arg0, f32 *, 0x80));
    M2C_FIELD(arg1, f32 *, 0x20) = (f32) ((f64) M2C_FIELD(arg1, f32 *, 0x20) + D_080032D0_6E72B0);
    if (!((f64) M2C_FIELD(arg1, f32 *, 0x20) < D_080032D8_6E72B8)) {
        call_func_8003521C_35E1C(&func_0800266C_6E664C);
    }
}
