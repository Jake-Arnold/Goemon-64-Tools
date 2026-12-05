#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

extern u8 _nsqrtf[];
#define sqrt_call ((f32 (*)(f32))_nsqrtf)
extern u8 func_8003521C_35E1C[];
#define call_func_8003521C_35E1C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern u8 func_802197D8_5D4CA8[];
#define call_func_802197D8_5D4CA8 ((s32 (*)(void *, s32))func_802197D8_5D4CA8)
extern M2C_UNK func_08001560_6DB430;

void func_080014A0_6DB370(void *arg0, void *arg1) {
    f32 temp_f0;
    f32 temp_f2;
    void *temp_v0;

    if (call_func_802197D8_5D4CA8(arg0, 0x24) == 0) {
        temp_v0 = M2C_FIELD(arg0, void **, 0x84);
        temp_f0 = M2C_FIELD(arg1, f32 *, 0x10) - M2C_FIELD(temp_v0, f32 *, 0x10);
        temp_f2 = M2C_FIELD(arg1, f32 *, 8) - M2C_FIELD(temp_v0, f32 *, 8);
        if (sqrt_call((temp_f0 * temp_f0) + (temp_f2 * temp_f2)) < 90.0f) {
            M2C_FIELD(arg0, f32 *, 0xDC) = (f32) M2C_FIELD(arg1, f32 *, 8);
            M2C_FIELD(arg0, f32 *, 0xE0) = (f32) M2C_FIELD(arg1, f32 *, 0x10);
            M2C_FIELD(arg0, s16 *, 0x8A) = 0x28;
            call_func_8003521C_35E1C(&func_08001560_6DB430);
        }
    }
}
