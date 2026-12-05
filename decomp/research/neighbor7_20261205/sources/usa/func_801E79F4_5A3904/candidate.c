/* Minimal preprocessed MIPS/IDO context. Unknown interfaces are not guessed. */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;

#ifndef NULL
#define NULL ((void*)0)
#endif
typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16; typedef s32 M2C_UNK32; typedef s64 M2C_UNK64;
#define M2C_FIELD(p,t,d) (*(t)((s8*)(p)+(d)))

extern u8 D_8008CCC0_8D8C0[];
M2C_UNK func_801DACDC_596BEC(void *, M2C_UNK);      /* extern */
M2C_UNK func_801E2F64_59EE74();                     /* extern */

s32 func_801E79F4_5A3904(void *arg0) {
    void *temp_v0;

    if (M2C_FIELD(arg0, u8 *, 0x60) == 2) {
        temp_v0 = (M2C_FIELD(arg0, u8 *, 0x90) * 0x18) + 0x38000 + D_8008CCC0_8D8C0;
        if ((M2C_FIELD(temp_v0, u16 *, 0x30F2) & 0x4000) && (M2C_FIELD(temp_v0, u16 *, 0x30F4) & 0x2000)) {
            func_801E2F64_59EE74();
            func_801DACDC_596BEC(arg0, 0x9A);
            return 1;
        }
    }
    return 0;
}
