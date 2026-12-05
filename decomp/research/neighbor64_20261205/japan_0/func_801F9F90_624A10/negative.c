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

M2C_UNK func_8000F198_FD98(M2C_UNK, s32, void *, M2C_UNK); /* extern */
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);             /* extern */
s32 func_801D9138_603BB8();                         /* extern */
M2C_UNK func_801DB804_606284(void *);               /* extern */
M2C_UNK func_801DBC28_6066A8(void *, M2C_UNK);      /* extern */
M2C_UNK func_801FC74C_6271CC();                     /* extern */
M2C_UNK func_801FC78C_62720C();                     /* extern */
s32 func_801FC8BC_62733C(void *, M2C_UNK);          /* extern */
M2C_UNK func_801FCC14_627694(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern s32 D_80214600_63F080;
extern M2C_UNK func_801FA168_624BE8;

void func_801F9F90_624A10(void *arg0, void *arg1) {
    f32 div = 3.0f;
    M2C_FIELD(arg0, s32 *, 0xE0) = 2;
    if (func_801D9138_603BB8() != 0) {
        func_801FC74C_6271CC();
    } else {
        func_801FC78C_62720C();
    }
    if (M2C_FIELD(arg0, f32 *, 0x74) >= 0.0f) {
        M2C_FIELD(arg1, f32 *, 0x28) += M2C_FIELD(arg1, f32 *, 0x94) / 80.0;
        if ((f64) M2C_FIELD(arg1, f32 *, 0x28) >= 5.0) {
            M2C_FIELD(arg1, f32 *, 0x28) = 5.0f;
        }
    } else {
        M2C_FIELD(arg1, f32 *, 0x28) += M2C_FIELD(arg1, f32 *, 0x94) / 120.0;
        if ((f64) M2C_FIELD(arg1, f32 *, 0x28) >= 9.0) {
            M2C_FIELD(arg1, f32 *, 0x28) = 9.0f;
        }
    }
    func_801DB804_606284(arg0);
    func_801DBC28_6066A8(arg0, 0xBE99999A);
    if ((M2C_FIELD(arg0, f32 *, 0x74) <= 0.0f) && (func_801FC8BC_62733C(arg0, 0x42A00000) == 0)) {
        M2C_FIELD(arg0, s32 *, 0x7C) = 0x28;
        M2C_FIELD(arg0, f32 *, 0x74) /= div;
        func_8000F198_FD98(0x282, D_80214600_63F080 + 0xA0, arg1, 0x44BB8000);
        func_801FCC14_627694(arg0, 0x3F4CCCCD, 0x3F19999A, 0x3ECCCCCD);
        func_80034E8C_35A8C(&func_801FA168_624BE8);
    }
}
