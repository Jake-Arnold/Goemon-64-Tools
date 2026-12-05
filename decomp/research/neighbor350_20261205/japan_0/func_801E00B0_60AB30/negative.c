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

M2C_UNK func_80034E8C_35A8C(M2C_UNK *);             /* extern */
M2C_UNK func_801DE750_6091D0(void *);               /* extern */
M2C_UNK func_801E05E8_60B068();                     /* extern */
extern void *D_80214600_63F080;
extern M2C_UNK func_801E0188_60AC08;

void func_801E00B0_60AB30(void *arg0, void *arg1) {

    void *temp_v0;

    temp_v0 = D_80214600_63F080;
    func_801E05E8_60B068();
    M2C_FIELD(arg1, f32 *, 0x28) += M2C_FIELD(arg0, f32 *, 0x90);
    if (M2C_FIELD(arg1, f32 *, 0x28) > 4.0f) {
        M2C_FIELD(arg1, f32 *, 0x28) = 3.0f;
        M2C_FIELD(arg0, f32 *, 0x70) = -3.0f;
        M2C_FIELD(arg0, s8 *, 0x30) = 2;
        M2C_FIELD(arg0, s32 *, 0xC8) = 0x12;
        M2C_FIELD(arg0, f32 *, 0x74) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
        M2C_FIELD(temp_v0, f32 *, 4) = (f32) (M2C_FIELD(temp_v0, f32 *, 4) + 18.0f);
        func_80034E8C_35A8C(&func_801E0188_60AC08);
    }
    func_801DE750_6091D0(arg0);
    M2C_FIELD(arg0, s32 *, 0x98) += 4;
    M2C_FIELD(arg1, s16 *, 0x16) = (s16) (M2C_FIELD(arg0, s32 *, 0x9C) + M2C_FIELD(arg0, s32 *, 0x98));
}
