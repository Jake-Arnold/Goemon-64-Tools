typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef int M2C_UNK;
typedef int M2C_UNK32;
typedef signed char M2C_UNK8;
typedef signed short M2C_UNK16;
typedef signed long long M2C_UNK64;
#define M2C_FIELD(base,type,offset) (*(type)((s8 *)(base)+(offset)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(type,x) ((type)(x))
#define NULL ((void *)0)
M2C_UNK func_801DAC7C_596B8C(void *, M2C_UNK, f32, u8); /* extern */
u8 func_801DACDC_596BEC(void *, u8);      /* extern */
M2C_UNK func_801E307C_59EF8C(void *);               /* extern */
M2C_UNK func_801E3244_59F154(void *);               /* extern */
M2C_UNK func_801E3324_59F234(void *);               /* extern */
M2C_UNK func_801E54E0_5A13F0(void *, s32, s32);     /* extern */
M2C_UNK func_801E55D4_5A14E4(void *, f32, f32, f32); /* extern */
extern u8 D_8008CCC0_8D8C0;
extern s32 D_80204340_5C0250[];
extern s32 D_80204360_5C0270[];
extern s32 D_80204370_5C0280[];
extern s32 D_80204380_5C0290[];
extern f64 D_8020B1C8_5C70D8;

void func_801DFA1C_59B92C(void *arg0, M2C_UNK arg1) {
    f32 zero;
    f32 temp_f0;
    f32 var_f2;

    void *temp_v0;

    if (M2C_FIELD(arg0, u16 *, 0x98) == 0) {
        zero = 0;
        func_801E55D4_5A14E4(arg0, zero, 2.0f, zero);
        func_801E3324_59F234(arg0);
        func_801DAC7C_596B8C(arg0, 0x1B, 0.0f, M2C_FIELD(arg0, u8 *, 0xDB));
        return;
    }
    temp_v0 = (M2C_FIELD(arg0, u8 *, 0x90) * 0x18) + 0x38000 + &D_8008CCC0_8D8C0;
    if (M2C_FIELD(temp_v0, u16 *, 0x30F4) & 0x4000) {
        func_801E307C_59EF8C(arg0);
        zero = 0;
        M2C_FIELD(arg0, f32 *, 0xE8) = zero;
        func_801DACDC_596BEC(arg0, 0x50);

        func_801E54E0_5A13F0(arg0, D_80204340_5C0250[M2C_FIELD(arg0, u8 *, 0x60)], D_80204370_5C0280[M2C_FIELD(arg0, u8 *, 0x60)]);
        return;
    }
    temp_f0 = M2C_FIELD(temp_v0, f32 *, 0x30FC);
    if (temp_f0 < 0.0f) {
        var_f2 = -temp_f0;
    } else {
        var_f2 = temp_f0;
    }
    if (!((f64) var_f2 < D_8020B1C8_5C70D8)) {
        func_801E3244_59F154(arg0);
        func_801DACDC_596BEC(arg0, 0x52);

        func_801E54E0_5A13F0(arg0, D_80204340_5C0250[M2C_FIELD(arg0, u8 *, 0x60)], D_80204380_5C0290[M2C_FIELD(arg0, u8 *, 0x60)]);
        return;
    }

    func_801E54E0_5A13F0(arg0, D_80204340_5C0250[M2C_FIELD(arg0, u8 *, 0x60)], D_80204360_5C0270[M2C_FIELD(arg0, u8 *, 0x60)]);
}
