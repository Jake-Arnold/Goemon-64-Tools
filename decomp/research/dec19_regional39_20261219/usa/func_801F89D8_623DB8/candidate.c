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
s32 func_8000DF10_EB10(void *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32);
M2C_UNK func_8000E39C_EF9C(f32, f32, f32, f32, void *);
M2C_UNK func_80035020_35C20();
M2C_UNK func_80038BC8_397C8(M2C_UNK);
M2C_UNK func_801D6124_601504(void *);
M2C_UNK func_801F8BB0_623F90(void *, f32);
M2C_UNK func_801F8E78_624258(void *, f32);
extern M2C_UNK D_8020AB20_635F00;
extern void *D_8020EED0_63A2B0;
extern s32 D_8020EF0C_63A2EC;

void func_801F89D8_623DB8(void *arg0, void *arg1) {
    f32 temp_f0;
    f32 temp_f2;

    if ((u32) M2C_FIELD(M2C_FIELD(D_8020EED0_63A2B0, void **, 0x1D8), u32 *, 0xD8) < 0x14U) {
        M2C_FIELD(arg1, s8 *, 0x64) = 1;
        func_80035020_35C20();
        func_80038BC8_397C8(0x8130);
        return;
    }
    M2C_FIELD(arg1, u16 *, 0x16) += M2C_FIELD(arg0, s32 *, 0x98);
    M2C_FIELD(arg1, s32 *, 0x30) = (s32) (func_8000DF10_EB10(arg0, &D_8020AB20_635F00, 0xFF, 0xFF, 0xFF, (s32) M2C_FIELD(arg0, f32 *, 0x94)) | 0x40000000 | 0x20000000);
    temp_f0 = M2C_FIELD(arg1, f32 *, 8);
    temp_f2 = M2C_FIELD(arg1, f32 *, 0x10);
    if ((f64) _nsqrtf((temp_f0 * temp_f0) + (temp_f2 * temp_f2)) <= 2.5) {
        M2C_FIELD(arg1, f32 *, 8) = 0.0f;
        M2C_FIELD(arg1, f32 *, 0x10) = 0.0f;
        if (--M2C_FIELD(arg0, s32 *, 0x7C) <= 0) {
            M2C_FIELD(arg0, s32 *, 0x7C) = 0x32;
            func_801F8BB0_623F90(arg0, M2C_FIELD(arg0, f32 *, 0x90) * 3.0f);
        }
        if (D_8020EF0C_63A2EC >= 0x320) {
            D_8020EF0C_63A2EC -= 3;
        }
    } else {
        func_8000E39C_EF9C(4.0f, 0.0f, 0.0f, 0.0f, arg0);
        func_801D6124_601504(arg0);
        if (--M2C_FIELD(arg0, s32 *, 0x7C) <= 0) {
            M2C_FIELD(arg0, s32 *, 0x7C) = 0x19;
            func_801F8BB0_623F90(arg0, M2C_FIELD(arg0, f32 *, 0x90) * 3.0f);
        }
        if (--M2C_FIELD(arg0, s32 *, 0x80) <= 0) {
            M2C_FIELD(arg0, s32 *, 0x80) = 0x1E;
            func_801F8E78_624258(arg0, 0.8f);
        }
    }
}
