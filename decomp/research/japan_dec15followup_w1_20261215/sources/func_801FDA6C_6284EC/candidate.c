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
M2C_UNK func_8000E15C_ED5C(f32, f32, f32, f32, void *);
M2C_UNK func_8000E5C8_F1C8(M2C_UNK, u16, M2C_UNK, f32 *, f32 *, f32 *);
f32 func_8000EAC0_F6C0(s32, void *);
M2C_UNK func_8000F198_FD98(M2C_UNK, void *, void *, M2C_UNK);
M2C_UNK func_80034E8C_35A8C(Callback);
M2C_UNK func_801D45B0_5FF030(M2C_UNK);
s32 func_801D8D7C_6037FC(void *);
s32 func_801D8DEC_60386C(void *);
s32 func_801D8F74_6039F4(void *);
M2C_UNK func_801D9188_603C08(M2C_UNK);
void func_801DB86C_6062EC(void *);
M2C_UNK func_801DCB58_6075D8(M2C_UNK, f32, f32, f32);
M2C_UNK func_801E57A8_610228(void *, f32, s32, M2C_UNK, f32, f32, f32, f32);
M2C_UNK func_801E726C_611CEC(void *, f32, f32, f32, f32, f32, f32, f32);
extern f32 D_80210AB0_63B530[][3];
extern u8 *D_80214600_63F080;
extern void func_801FDCF8_628778();

void func_801FDA6C_6284EC(void *arg0, void *arg1) {
    f32 sp44;
    f32 sp40;
    f32 sp3C;
    void *sp38;

    sp38 = D_80214600_63F080 + 0x140;
    func_801DB86C_6062EC(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x7C)-- < 0) {
        sp44 = D_80210AB0_63B530[M2C_FIELD(arg0, s32 *, 0x90)][0];
        sp40 = D_80210AB0_63B530[M2C_FIELD(arg0, s32 *, 0x90)][1];
        sp3C = D_80210AB0_63B530[M2C_FIELD(arg0, s32 *, 0x90)][2];
        func_8000E5C8_F1C8(0, M2C_FIELD(arg1, u16 *, 0x16), 0, &sp44, &sp40, &sp3C);
        if (func_8000EAC0_F6C0(M2C_FIELD(D_80214600_63F080, s32 *, 0x1CC), arg0) >= 600.0f) {
            func_8000E15C_ED5C(8.0f, sp44, sp40, sp3C, arg0);
        } else {
            func_8000E15C_ED5C(4.0f, sp44, sp40, sp3C, arg0);
        }
        M2C_FIELD(arg0, s32 *, 0x7C) = 0xC8;
        func_801E57A8_610228(arg0, 0.0f, 0, 4, M2C_FIELD(arg1, f32 *, 0x1C) * 2, M2C_FIELD(arg1, f32 *, 8), M2C_FIELD(arg1, f32 *, 0xC), M2C_FIELD(arg1, f32 *, 0x10));
        func_80034E8C_35A8C(&func_801FDCF8_628778);
        return;
    }
    if ((func_801D8D7C_6037FC(arg0) != 0) || (func_801D8DEC_60386C(arg0) != 0)) {
        if (func_801D8F74_6039F4(arg0) >= 0x3C) {
            func_801D9188_603C08(5);
            func_801DCB58_6075D8(5, M2C_FIELD(arg1, f32 *, 8), M2C_FIELD(arg1, f32 *, 0xC), M2C_FIELD(arg1, f32 *, 0x10));
        }
        if (func_801D8D7C_6037FC(arg0) == M2C_FIELD(D_80214600_63F080, s32 *, 0x1CC)) {
            if ((M2C_FIELD(sp38, u8 *, 0xE) == 0) && (M2C_FIELD(D_80214600_63F080, u8 *, 0x2C5) == 0)) {
                func_8000F198_FD98(0x106, D_80214600_63F080 + 0xA0, arg1, 0x44BB8000);
            }
        } else {
            func_8000F198_FD98(0x106, D_80214600_63F080 + 0xA0, arg1, 0x44BB8000);
        }
        func_801D45B0_5FF030(4);
        func_801E726C_611CEC(arg0, M2C_FIELD(arg1, f32 *, 0x1C) * 3.0f, M2C_FIELD(arg1, f32 *, 8), M2C_FIELD(arg1, f32 *, 0xC), M2C_FIELD(arg1, f32 *, 0x10), 0.0f, 0.0f, 0.0f);
    }
}
