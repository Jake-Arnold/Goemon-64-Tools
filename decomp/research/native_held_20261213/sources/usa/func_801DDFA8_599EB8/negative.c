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
f32 func_8001B5AC_1C1AC(void *);               /* extern */
M2C_UNK func_801DAC7C_596B8C(void *, M2C_UNK, f32, u8); /* extern */
u8 func_801DACDC_596BEC(void *, u8);          /* extern */
s32 func_801E1C90_59DBA0(void *);                   /* extern */
M2C_UNK func_801E20A0_59DFB0(void *);               /* extern */
M2C_UNK func_801E3324_59F234(void *);          /* extern */
M2C_UNK func_801E4624_5A0534(void *, M2C_UNK);      /* extern */
s32 func_801E5328_5A1238(void *);                   /* extern */
s32 func_801E79F4_5A3904(void *);          /* extern */
extern u16 D_800C7DB4;

void func_801DDFA8_599EB8(void *arg0, void *arg1) {
    u8 temp_a1;
    s32 temp_v0;

    if ((M2C_FIELD(&D_800C7DB4, u16 *, (M2C_FIELD(arg0, u8 *, 0x90) * 0x18)) & 0x4000) || (M2C_FIELD(M2C_FIELD(arg0, s16 **, 0x5C), u8 *, 0x68) == 3)) {
        func_801E4624_5A0534(arg0, 0);
        return;
    }
    if (func_801E79F4_5A3904(arg0) == 0) {
        if (func_801E5328_5A1238(arg0) != 0) {
            *M2C_FIELD(arg0, s16 **, 0x5C) = 0;
            func_801E20A0_59DFB0(arg0);
            func_801DACDC_596BEC(arg0, 0x17);
            return;
        }
        temp_v0 = func_801E1C90_59DBA0(arg0);
        temp_a1 = temp_v0;
        if (temp_v0 != 0) {
            *M2C_FIELD(arg0, s16 **, 0x5C) = 0;
            func_801DACDC_596BEC(arg0, temp_a1);
            return;
        }
        if (M2C_FIELD(arg0, u16 *, 0x98) == 0) {
            func_801E3324_59F234(arg0);
            func_801DAC7C_596B8C(arg0, 0x1B, 0.0f, M2C_FIELD(arg0, u8 *, 0xDB));
            return;
        }
        if ((((f32 (*)(void *))func_8001B5AC_1C1AC)(arg1) - 1.0f) <= M2C_FIELD(arg1, f32 *, 0x28)) {
            *M2C_FIELD(arg0, s16 **, 0x5C) = 0;
            func_801DACDC_596BEC(arg0, 0);
        }
    }
}
