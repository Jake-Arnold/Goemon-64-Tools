typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef signed long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64; typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16; typedef s32 M2C_UNK32; typedef s64 M2C_UNK64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8 *)(expr)+(offset)))
#define NULL ((void*)0)

extern f32 func_8001B5AC_1C1AC();
#define frame_length ((f32 (*)(void *))func_8001B5AC_1C1AC)
M2C_UNK func_801DACDC_596BEC(void *, s32);
M2C_UNK func_801E20A0_59DFB0(void *);               /* extern */
M2C_UNK func_801E3B9C_59FAAC(void *, M2C_UNK);      /* extern */
s32 func_801E5328_5A1238();                         /* extern */

M2C_UNK func_801E3324_59F234(void *);
M2C_UNK func_801DAC7C_596B8C(void *, s32, f32, u8);

void func_801DE104_59A014(void *arg0, void *arg1) {
    if (func_801E5328_5A1238() != 0) {
        *M2C_FIELD(arg0, s16 **, 0x5C) = 0;
        func_801E20A0_59DFB0(arg0);
        func_801DACDC_596BEC(arg0, 0x17);
    } else if (M2C_FIELD(arg0, u16 *, 0x98) == 0) {
        func_801E3324_59F234(arg0);
        func_801DAC7C_596B8C(arg0, 0x1A, 0.0f, M2C_FIELD(arg0, u8 *, 0xDB));
    } else if ((frame_length(arg1) - 1.0f) <= M2C_FIELD(arg1, f32 *, 0x28)) {
        *M2C_FIELD(arg0, s16 **, 0x5C) = 0;
        M2C_FIELD(arg0, u16 *, 0x94) = (u16) ((M2C_FIELD(arg0, u16 *, 0x94) + 0x200) & 0x3FF);
        func_801DACDC_596BEC(arg0, 0);
    }
    func_801E3B9C_59FAAC(arg0, 0xBF19999A);
}
