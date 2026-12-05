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

M2C_UNK func_80034B44_35744();                      /* extern */
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);             /* extern */
M2C_UNK func_80038838_39438(M2C_UNK);               /* extern */
s32 func_801D8D7C_6037FC(u8 *);                   /* extern */
M2C_UNK func_801D8DE4_603864(u8 *);               /* extern */
M2C_UNK func_801DB86C_6062EC(u8 *);               /* extern */
extern u8 *D_80214600_63F080;
extern M2C_UNK func_801FEB94_629614;

void func_801FEA80_629500(u8 *arg0, M2C_UNK arg1) {
    u8 *sp24;

    sp24 = D_80214600_63F080 + 0x140;
    if (M2C_FIELD(M2C_FIELD(D_80214600_63F080, u8 **, 0x1D8), s32 *, 0xD8) != 0x16) {
        func_80034B44_35744();
        return;
    }
    func_801DB86C_6062EC(arg0);
    M2C_FIELD(arg0, s32 *, 0x7C)--;
    if (M2C_FIELD(arg0, s32 *, 0x7C) == 0) {
        M2C_FIELD(arg0, f32 *, 0x70) = (f32) (M2C_FIELD(arg0, f32 *, 0x70) * -1.0f);
        M2C_FIELD(arg0, f32 *, 0x74) = (f32) (M2C_FIELD(arg0, f32 *, 0x74) * -1.0f);
        M2C_FIELD(arg0, f32 *, 0x78) = (f32) (M2C_FIELD(arg0, f32 *, 0x78) * -1.0f);
    }
    if ((func_801D8D7C_6037FC(arg0) == M2C_FIELD(D_80214600_63F080, s32 *, 0x1CC)) && (M2C_FIELD(sp24, u8 *, 0xE) == 0) && (M2C_FIELD(D_80214600_63F080, u8 *, 0x2C5) == 0)) {
        M2C_FIELD(arg0, s8 *, 0x30) = 1;
        func_80038838_39438(0x24A);
    }
    func_801D8DE4_603864(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x7C) == -0x10) {
        M2C_FIELD(arg0, s32 *, 0x7C) = 0xA;
        func_80034E8C_35A8C(&func_801FEB94_629614);
    }
}
