#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

extern u8 func_8003521C_35E1C[];
#define call_func_8003521C_35E1C ((void (*)(void *))func_8003521C_35E1C)
extern u8 func_8021664C_5D1B1C[];
#define call_func_8021664C_5D1B1C ((void (*)(void *, s32, f32, s32))func_8021664C_5D1B1C)
extern u8 func_8021927C_5D474C[];
#define call_func_8021927C_5D474C ((void (*)(void *))func_8021927C_5D474C)
extern u8 func_8021B73C_5D6C0C[];
#define call_func_8021B73C_5D6C0C ((s32 (*)(void *, f32))func_8021B73C_5D6C0C)
extern M2C_UNK func_08002944_6D1A24;
extern M2C_UNK func_08002B70_6D1C50;

void func_08002ACC_6D1BAC(void *arg0, M2C_UNK arg1) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u16 *, 0x8A);
    M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0 - 1);
    if (temp_v0 == 0) {
        call_func_8021664C_5D1B1C(arg0, 0, 0.5f, 1);
        if (call_func_8021B73C_5D6C0C(arg0, 160.0f) != 0) {
            call_func_8021927C_5D474C(arg0);
            call_func_8003521C_35E1C(&func_08002944_6D1A24);
            return;
        }
        call_func_8003521C_35E1C(&func_08002B70_6D1C50);
    }
}
