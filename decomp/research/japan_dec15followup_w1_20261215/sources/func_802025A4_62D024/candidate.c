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
M2C_UNK func_8000E15C_ED5C(f32, f32, f32, f32, s32);
M2C_UNK func_80034E8C_35A8C(Callback);
M2C_UNK func_801D88EC_60336C(s32, M2C_UNK *);
M2C_UNK func_801D95E8_604068(s32, s32, s32);
M2C_UNK func_801DB86C_6062EC(s32);
extern M2C_UNK D_80210B48_63B5C8;
extern f32 D_802141C4_63EC44;
extern f32 D_802141C8_63EC48;
extern void func_80202698_62D118();

void func_802025A4_62D024(s32 arg0, void *arg1) {
    f32 temp_f0;

    func_801D95E8_604068(arg0, 0, 8);
    func_801DB86C_6062EC(arg0);
    temp_f0 = M2C_FIELD(arg1, f32 *, 0x10);
    if ((temp_f0 < D_802141C4_63EC44) && (D_802141C8_63EC48 < temp_f0)) {
        if (M2C_FIELD(arg1, f32 *, 8) >= 0.0f) {
            func_8000E15C_ED5C(6.0f, -500.0f, -210.0f, -800.0f, arg0);
        } else {
            func_8000E15C_ED5C(6.0f, 500.0f, -210.0f, -800.0f, arg0);
        }
        M2C_FIELD(arg1, s16 *, 0x16) = 0;
        func_801D88EC_60336C(arg0, &D_80210B48_63B5C8);
        func_80034E8C_35A8C(&func_80202698_62D118);
    }
}
