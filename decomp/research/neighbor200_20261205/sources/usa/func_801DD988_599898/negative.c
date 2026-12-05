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
#define NULL ((void *)0)
#endif
typedef int M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(p,t,d) (*(t)((char*)(p)+(d)))

void func_801DACDC_596BEC(void *,s32);
s32 func_801DB3E4_5972F4(void *,u16,u16);
extern M2C_UNK D_800C7AE3;

void func_801DD988_599898(void *arg0, void *arg1) {
    void *temp_v0;

    temp_v0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), void **, 0x38);
    if (temp_v0 == NULL) {
        M2C_FIELD(arg0, s8 *, 0xCD) = 0x1;
        M2C_FIELD(&D_800C7AE3, s8 *, 0) = 0;
        func_801DACDC_596BEC(arg0, 0);
        return;
    }
    if (func_801DB3E4_5972F4(arg0, (M2C_FIELD(temp_v0, u16 *, 0x16) + 0x200) & 0x3FF, 0x10U) != 0) {
        M2C_FIELD(arg0, s32 *, 0x38) = 0;
        M2C_FIELD(arg0, s32 *, 0x34) = 0;
        M2C_FIELD(arg0, s8 *, 0xCD) = 3;
        func_801DACDC_596BEC(arg0, 0x56);
    }
}
