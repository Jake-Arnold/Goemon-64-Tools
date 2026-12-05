#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

void func_8003521C_35E1C(void *);
void func_801D2EE4_5FE2C4(void *,void *);
void func_801D614C_60152C(void *);

extern u8 func_801E6778_611B58[];
f32 _nsqrtf(f32);                                   /* extern */
extern M2C_UNK D_8020B1C8_6365A8;

void func_801E66C4_611AA4(void *arg0, void *arg1) {
    f32 temp_f0;
    f32 temp_f2;


    M2C_FIELD(arg0, u32 *, 0x94) += 5;
    if (M2C_FIELD(arg0, u32 *, 0x94) >= 0x32U) {
                M2C_FIELD(arg0, u32 *, 0x94) = 0x32U;
    }
    M2C_FIELD(arg1, s16 *, 0x16) = (s16) (M2C_FIELD(arg0, s32 *, 0x98) + M2C_FIELD(arg0, u32 *, 0x94));
    func_801D614C_60152C(arg0);
    temp_f0 = M2C_FIELD(arg1, f32 *, 8);
    temp_f2 = M2C_FIELD(arg1, f32 *, 0x10);
    if (_nsqrtf((temp_f0 * temp_f0) + (temp_f2 * temp_f2)) < 180.0f) {
        M2C_FIELD(arg0, s32 *, 0x7C) = 0x28;
        func_801D2EE4_5FE2C4(arg1, &D_8020B1C8_6365A8);
        func_8003521C_35E1C(func_801E6778_611B58);
    }
}
