#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

extern u8 func_80023DF0_249F0[];
#define call_func_80023DF0_249F0 ((void (*)(s32))func_80023DF0_249F0)
extern u8 func_80023E94_24A94[];
#define call_func_80023E94_24A94 ((M2C_UNK (*)(M2C_UNK))func_80023E94_24A94)
extern u8 func_8003521C_35E1C[];
#define call_func_8003521C_35E1C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern M2C_UNK D_8015CC30_15D830;
extern M2C_UNK func_08001018_6C0768;

void func_08000F34_6C0684(void *arg0, void *arg1) {
    f32 temp_f0;
    f32 temp_f0_2;
    s32 temp_v0;

    M2C_FIELD(&D_8015CC30_15D830, f32 *, 0x184) = (f32) M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(&D_8015CC30_15D830, f32 *, 0x188) = (f32) M2C_FIELD(arg1, f32 *, 0xC);
    M2C_FIELD(&D_8015CC30_15D830, f32 *, 0x18C) = (f32) M2C_FIELD(arg1, f32 *, 0x10);
    temp_v0 = M2C_FIELD(arg0, u16 *, 0x8A)--;
    if (temp_v0 == 0) {
        temp_f0 = M2C_FIELD(arg1, f32 *, 8);
        if ((temp_f0 > -107.0f) && (temp_f0 < -88.0f)) {
            temp_f0_2 = M2C_FIELD(arg1, f32 *, 0x10);
            if ((temp_f0_2 > -46.0f) && (temp_f0_2 < -30.0f)) {
                call_func_80023DF0_249F0(6);
                call_func_80023E94_24A94(6);
            }
        }
        call_func_8003521C_35E1C(&func_08001018_6C0768);
    }
}
