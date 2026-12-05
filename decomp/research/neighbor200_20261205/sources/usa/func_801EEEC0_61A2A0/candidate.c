#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

s32 func_801D4408_5FF7E8(void *, f32);
void func_801D6508_6018E8(void *, f32);
void func_801D725C_60263C(void *, f32);
s32 func_801EEEC0_61A2A0(u8 *arg0) {
    f32 *sp1C;
    s32 r;

    sp1C = M2C_FIELD(arg0, f32 * *, 0x18);
    func_801D6508_6018E8(arg0, -0.3f);
    func_801D725C_60263C(arg0 + 0x74, 8.0f);
if (func_801D4408_5FF7E8(arg0, -55.0f)) return 1;
if (sp1C[3] < -120.0f) return 1;
return 0;
}
