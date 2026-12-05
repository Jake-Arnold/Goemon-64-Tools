typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern u8 func_8003521C_35E1C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern u8 func_80216DF8_5D22C8[];
#define call_func_8021BB68_5D70F8 ((M2C_UNK (*)(void *, s32))func_80216DF8_5D22C8)
extern u8 func_80219E08_5D52D8[];
#define call_func_8021EB78_5DA108 ((M2C_UNK (*)(void *, M2C_UNK))func_80219E08_5D52D8)
extern u8 func_8021A26C_5D573C[];
#define call_func_8021EFDC_5DA56C ((s32 (*)(void *, s32, s32, s32, s32))func_8021A26C_5D573C)
extern u8 func_8021A310_5D57E0[];
#define call_func_8021F080_5DA610 ((M2C_UNK (*)(void *))func_8021A310_5D57E0)
extern u8 func_8021B424_5D68F4[];
#define call_func_80220194_5DB724 ((M2C_UNK (*)(void *, u16, M2C_UNK))func_8021B424_5D68F4)
extern u8 func_80224ABC_5DFF8C[];
#define call_func_8022982C_5E4DBC ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_80224ABC_5DFF8C)
extern f32 D_08000F10_70D730;
extern M2C_UNK func_08000C74_70D494;

void func_08000B68_70D388(void *arg0, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0x34) = (s32) (call_func_8021EFDC_5DA56C(arg0, 0xB4, 0xFA, 0xFA, 0) | 0x20000000);
    M2C_FIELD(arg0, s16 *, 0x5E) = 1;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x80022A;
    M2C_FIELD(arg0, u8 *, 0xD0) = 0xF6;
    M2C_FIELD(arg0, f32 *, 0x7C) = (f32) D_08000F10_70D730;
    M2C_FIELD(arg0, s8 *, 0x75) = 5;
    call_func_8021BB68_5D70F8(arg0, 5);
    call_func_8021F080_5DA610(arg0);
    call_func_8021EB78_5DA108(arg0, 0x3F666666);
    call_func_8022982C_5E4DBC(arg0, 1, 0x40000000, 1);
    call_func_80220194_5DB724(arg0, M2C_FIELD(arg0, u16 *, 0x88), 0x3ECCCCCD);
    call_func_80034E8C_35A8C(&func_08000C74_70D494);
}
