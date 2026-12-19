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
M2C_UNK func_8000E39C_EF9C(f32, f32, f32, f32, void *);
M2C_UNK func_8000E808_F408(M2C_UNK, u16, M2C_UNK, f32 *, f32 *, f32 *);
f32 func_8000ED00_F900(s32, void *);
M2C_UNK func_8000F3D8_FFD8(M2C_UNK, void *, void *, M2C_UNK);
M2C_UNK func_8003521C_35E1C(Callback);
M2C_UNK func_801CEE80_5FA260(M2C_UNK);
s32 func_801D365C_5FEA3C(void *);
s32 func_801D36CC_5FEAAC(void *);
s32 func_801D3854_5FEC34(void *);
M2C_UNK func_801D3A68_5FEE48(M2C_UNK);
void func_801D614C_60152C(void *);
M2C_UNK func_801D7438_602818(M2C_UNK, f32, f32, f32);
M2C_UNK func_801E006C_60B44C(void *, f32, s32, M2C_UNK, f32, f32, f32, f32);
M2C_UNK func_801E1B30_60CF10(void *, f32, f32, f32, f32, f32, f32, f32);
extern f32 D_8020B380_636760[][3];
extern u8 *D_8020EED0_63A2B0;
extern void func_801F85C8_6239A8();

void func_801F833C_62371C(void *arg0, void *arg1) {
    f32 sp44;
    f32 sp40;
    f32 sp3C;
    void *sp38;

    sp38 = D_8020EED0_63A2B0 + 0x140;
    func_801D614C_60152C(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x7C)-- < 0) {
        sp44 = D_8020B380_636760[M2C_FIELD(arg0, s32 *, 0x90)][0];
        sp40 = D_8020B380_636760[M2C_FIELD(arg0, s32 *, 0x90)][1];
        sp3C = D_8020B380_636760[M2C_FIELD(arg0, s32 *, 0x90)][2];
        func_8000E808_F408(0, M2C_FIELD(arg1, u16 *, 0x16), 0, &sp44, &sp40, &sp3C);
        if (func_8000ED00_F900(M2C_FIELD(D_8020EED0_63A2B0, s32 *, 0x1CC), arg0) >= 600.0f) {
            func_8000E39C_EF9C(9.0f, sp44, sp40, sp3C, arg0);
        } else {
            func_8000E39C_EF9C(4.0f, sp44, sp40, sp3C, arg0);
        }
        M2C_FIELD(arg0, s32 *, 0x7C) = 0xC8;
        func_801E006C_60B44C(arg0, 0.0f, 0, 4, M2C_FIELD(arg1, f32 *, 0x1C) * 2, M2C_FIELD(arg1, f32 *, 8), M2C_FIELD(arg1, f32 *, 0xC), M2C_FIELD(arg1, f32 *, 0x10));
        func_8003521C_35E1C(&func_801F85C8_6239A8);
        return;
    }
    if ((func_801D365C_5FEA3C(arg0) != 0) || (func_801D36CC_5FEAAC(arg0) != 0)) {
        if (func_801D3854_5FEC34(arg0) >= 0x3C) {
            func_801D3A68_5FEE48(5);
            func_801D7438_602818(5, M2C_FIELD(arg1, f32 *, 8), M2C_FIELD(arg1, f32 *, 0xC), M2C_FIELD(arg1, f32 *, 0x10));
        }
        if (func_801D365C_5FEA3C(arg0) == M2C_FIELD(D_8020EED0_63A2B0, s32 *, 0x1CC)) {
            if ((M2C_FIELD(sp38, u8 *, 0xE) == 0) && (M2C_FIELD(D_8020EED0_63A2B0, u8 *, 0x2C5) == 0)) {
                func_8000F3D8_FFD8(0x106, D_8020EED0_63A2B0 + 0xA0, arg1, 0x44BB8000);
            }
        } else {
            func_8000F3D8_FFD8(0x106, D_8020EED0_63A2B0 + 0xA0, arg1, 0x44BB8000);
        }
        func_801CEE80_5FA260(4);
        func_801E1B30_60CF10(arg0, M2C_FIELD(arg1, f32 *, 0x1C) * 3.0f, M2C_FIELD(arg1, f32 *, 8), M2C_FIELD(arg1, f32 *, 0xC), M2C_FIELD(arg1, f32 *, 0x10), 0.0f, 0.0f, 0.0f);
    }
}
