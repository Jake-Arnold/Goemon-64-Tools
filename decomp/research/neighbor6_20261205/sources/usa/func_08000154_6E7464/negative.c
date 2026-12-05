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
extern f64 D_08001DB0_6E90C0;
extern f64 D_08001DB8_6E90C8;
extern M2C_UNK func_080001E8_6E74F8;

void func_08000154_6E7464(s32 arg0, void *arg1) {
    f64 scale = D_08001DB0_6E90C0;
    M2C_FIELD(arg1, f32 *, 0x20) = (f32) ((f64) M2C_FIELD(arg1, f32 *, 0x1C) / scale);
    M2C_FIELD(arg1, f32 *, 0x20) = (f32) ((f64) M2C_FIELD(arg1, f32 *, 0x20) / scale);
    M2C_FIELD(arg1, f32 *, 0x24) = (f32) ((f64) M2C_FIELD(arg1, f32 *, 0x24) / scale);
    if (!(D_08001DB8_6E90C8 < (f64) M2C_FIELD(arg1, f32 *, 0x1C))) {
        call_func_8003521C_35E1C(&func_080001E8_6E74F8);
    }
}
