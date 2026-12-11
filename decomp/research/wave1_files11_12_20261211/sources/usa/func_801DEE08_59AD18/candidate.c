typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef signed long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64; typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16; typedef s32 M2C_UNK32; typedef s64 M2C_UNK64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8 *)(expr)+(offset)))
#define NULL ((void*)0)

void func_801DACDC_596BEC(void *,s32);
void  func_801E3178_59F088(void *);
void func_801E3324_59F234(void *);
M2C_UNK func_801DAC7C_596B8C(void *, M2C_UNK, f32, u8); /* extern */
s32 func_801E1E10_59DD20(void *);                   /* extern */
M2C_UNK func_801E4624_5A0534(void *, M2C_UNK);      /* extern */
extern u8 D_8008CCC0_8D8C0[];
extern u8 D_8020CA6C_5C897C;
void func_801DD720_599630(void *, int);

void func_801DEE08_59AD18(void *arg0, void *arg1) {
    void *temp_v0;

    if (D_8020CA6C_5C897C) {
        func_801DD720_599630(arg0, 0xE);
    }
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
    if (func_801E1E10_59DD20(arg0) == 0) {
        func_801DACDC_596BEC(arg0, 0x14);
    }
}
