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
typedef s32 M2C_UNK;
typedef void (*Callback)();
#define NULL ((void *)0)
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(p,T,o) (*(T)((u8 *)(p)+(o)))
f32 _nsqrtf(f32);
s32 func_8000DCD0_E8D0(void *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32);
M2C_UNK func_8000E15C_ED5C(f32, f32, f32, f32, void *);
M2C_UNK func_80034C90_35890();
M2C_UNK func_80038838_39438(M2C_UNK);
M2C_UNK func_801DB844_6062C4(void *);
M2C_UNK func_801FE2E0_628D60(void *, f32);
M2C_UNK func_801FE5A8_629028(void *, f32);
extern M2C_UNK D_80210250_63ACD0;
extern void *D_80214600_63F080;
extern s32 D_8021463C_63F0BC;

void func_801FE108_628B88(void *arg0, void *arg1) {
    f32 temp_f0;
    f32 temp_f2;

    if ((u32) M2C_FIELD(M2C_FIELD(D_80214600_63F080, void **, 0x1D8), u32 *, 0xD8) < 0x14U) {
        M2C_FIELD(arg1, s8 *, 0x64) = 1;
        func_80034C90_35890();
        func_80038838_39438(0x8130);
        return;
    }
    M2C_FIELD(arg1, u16 *, 0x16) += M2C_FIELD(arg0, s32 *, 0x98);
    M2C_FIELD(arg1, s32 *, 0x30) = (s32) (func_8000DCD0_E8D0(arg0, &D_80210250_63ACD0, 0xFF, 0xFF, 0xFF, (s32) M2C_FIELD(arg0, f32 *, 0x94)) | 0x40000000 | 0x20000000);
    temp_f0 = M2C_FIELD(arg1, f32 *, 8);
    temp_f2 = M2C_FIELD(arg1, f32 *, 0x10);
    if ((f64) _nsqrtf((temp_f0 * temp_f0) + (temp_f2 * temp_f2)) <= 2.5) {
        M2C_FIELD(arg1, f32 *, 8) = 0.0f;
        M2C_FIELD(arg1, f32 *, 0x10) = 0.0f;
        if (--M2C_FIELD(arg0, s32 *, 0x7C) <= 0) {
            M2C_FIELD(arg0, s32 *, 0x7C) = 0x32;
            func_801FE2E0_628D60(arg0, M2C_FIELD(arg0, f32 *, 0x90) * 3.0f);
        }
        if (D_8021463C_63F0BC >= 0x320) {
            D_8021463C_63F0BC -= 3;
        }
    } else {
        func_8000E15C_ED5C(4.0f, 0.0f, 0.0f, 0.0f, arg0);
        func_801DB844_6062C4(arg0);
        if (--M2C_FIELD(arg0, s32 *, 0x7C) <= 0) {
            M2C_FIELD(arg0, s32 *, 0x7C) = 0x18;
            func_801FE2E0_628D60(arg0, M2C_FIELD(arg0, f32 *, 0x90) * 3.0f);
        }
        if (--M2C_FIELD(arg0, s32 *, 0x80) <= 0) {
            M2C_FIELD(arg0, s32 *, 0x80) = 0x1E;
            func_801FE5A8_629028(arg0, 0.8f);
        }
    }
}
