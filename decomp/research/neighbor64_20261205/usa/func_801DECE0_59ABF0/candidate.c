#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

void func_801DACDC_596BEC(void *,s32);
void  func_801E3178_59F088(void *);
void func_801E3324_59F234(void *);
M2C_UNK func_801DAC7C_596B8C(void *, M2C_UNK, f32, u8); /* extern */
s32 func_801E7058_5A3028(void *);                   /* extern */
M2C_UNK func_801E4624_5A0534(void *, M2C_UNK);      /* extern */
extern u8 D_8008CCC0_8D8C0[]; extern f64 D_8020B198_5C70A8; void func_801E31A8_59F0B8(void*);

void func_801DECE0_59ABF0(void *arg0, void *arg1) {
    f32 temp_f0; f32 var_f2;
    void *temp_v0;

    if (M2C_FIELD(arg0, u16 *, 0x98) == 0) {
        func_801E3324_59F234(arg0);
        func_801DAC7C_596B8C(arg0, 0x1A, 0.0f, M2C_FIELD(arg0, u8 *, 0xDB));
        return;
    }
    temp_v0 = (M2C_FIELD(arg0, u8 *, 0x90) * 0x18) + 0x38000 + D_8008CCC0_8D8C0;
    if (!(M2C_FIELD(temp_v0, u16 *, 0x30F2) & 0x2000)) {
        func_801E3178_59F088(arg0);
        func_801DACDC_596BEC(arg0, 0x16);
        return;
    }
    if ((M2C_FIELD(temp_v0, u16 *, 0x30F4) & 0x4000) || (M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), u8 *, 0x68) == 3)) {
        func_801E4624_5A0534(arg0, 2);
        return;
    }
    temp_f0 = M2C_FIELD(temp_v0, f32 *, 0x30FC);
    if (temp_f0 < 0.0f) {
        var_f2 = -temp_f0;
    } else {
        var_f2 = temp_f0;
    }
    if (!((f64) var_f2 < D_8020B198_5C70A8)) {
        func_801E31A8_59F0B8(arg0);
        func_801DACDC_596BEC(arg0, 0x15);
    }
}
