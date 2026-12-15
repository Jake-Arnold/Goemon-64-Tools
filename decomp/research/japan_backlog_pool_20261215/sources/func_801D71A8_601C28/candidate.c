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
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(p,T,o) (*(T)((u8 *)(p)+(o)))
M2C_UNK func_8000EC6C_F86C(u8 *, M2C_UNK, M2C_UNK, M2C_UNK, f32, f32, s32, s32);
M2C_UNK func_80036C70_37870();
M2C_UNK func_800371B8_37DB8();
M2C_UNK func_80038838_39438(M2C_UNK);
M2C_UNK func_801D6CEC_60176C(M2C_UNK, M2C_UNK, M2C_UNK, s32, s32);
s32 func_801DA784_605204(f32, M2C_UNK, M2C_UNK);
M2C_UNK func_801DC460_606EE0(M2C_UNK, M2C_UNK);
M2C_UNK func_801DC600_607080(M2C_UNK, M2C_UNK);
M2C_UNK func_801DC7A4_607224(M2C_UNK, M2C_UNK);
M2C_UNK func_801DC9E0_607460(u8 *, f32, s32, f32, f32, f32, f32, f32);
extern M2C_UNK D_3ADE4;
extern M2C_UNK D_80161DF8_1629F8;
extern f64 D_80212980_63D400;
extern u8 *D_80214600_63F080;
extern s32 g_system_ptr;

void func_801D71A8_601C28(u8 *arg0, M2C_UNK arg1) {
    u8 *sp3C;
    f32 *sp38;
    u8 *sp34;

    sp38 = (f32 *)(D_80214600_63F080 + 0xA0);
    sp34 = D_80214600_63F080 + 0x100;
    sp3C = D_80214600_63F080;
    func_801DC460_606EE0(2, 6);
    func_801DC7A4_607224(1, 6);
    func_801DC600_607080(2, 1);
    if (--M2C_FIELD(arg0, s32 *, 0x7C) <= 0) {
        M2C_FIELD(arg0, f32 *, 0x90) = (f32) ((f64) M2C_FIELD(arg0, f32 *, 0x90) + D_80212980_63D400);
        if ((f64) M2C_FIELD(arg0, f32 *, 0x90) >= 62.0) {
            M2C_FIELD(arg0, f32 *, 0x90) = 62.0f;
        }
        *sp38 = M2C_FIELD(arg0, f32 *, 0x90);
        M2C_FIELD(arg0, f32 *, 0x94) = (f32) ((f64) M2C_FIELD(arg0, f32 *, 0x94) + 0.375);
        if ((f64) M2C_FIELD(arg0, f32 *, 0x94) >= 30.0) {
            M2C_FIELD(arg0, f32 *, 0x94) = 30.0f;
        }
        M2C_FIELD(sp34, s8 *, 0xC) = (s8) (s32) M2C_FIELD(arg0, f32 *, 0x94);
        M2C_FIELD(D_80214600_63F080, s8 *, 0x2C1) = 1;
        if (M2C_FIELD(arg0, s32 *, 0x7C) == -0x78) {
            func_80038838_39438(0x274);
            func_8000EC6C_F86C(arg0, 0x41A00000, 0x41800000, 0xC1066666, 0.5f, 1.0f, 0xB, 0xA);
        }
        if (M2C_FIELD(arg0, s32 *, 0x7C) < -0xC7) {
            M2C_FIELD(arg0, u32 *, 0x98) += 4;
            if (M2C_FIELD(arg0, u32 *, 0x98) >= 0xC0U) {
                M2C_FIELD(arg0, u32 *, 0x98) = 0xC0U;
            }
            func_801D6CEC_60176C(0x1F, 0xA, 0, M2C_FIELD(arg0, u32 *, 0x98) & 0xFFFF, 6);
        }
        if (M2C_FIELD(arg0, s32 *, 0x7C) == -0xC8) {
            func_80038838_39438(0x13);
            func_801DC9E0_607460(arg0, 0.1f, 7, 0.0f, 80.0f, 0.0f, 14.0f, -4.0f);
        }
        if ((M2C_FIELD(arg0, s32 *, 0x7C) < -0x1A3) && (func_801DA784_605204(2.0f, 0x8B, 0x63) != 0)) {
            if (*(u8 *)((u8 *)&D_3ADE4 + g_system_ptr) == 5) {
                M2C_FIELD(&D_80161DF8_1629F8, s32 *, 0x29C) = 0x190;
                M2C_FIELD(&D_80161DF8_1629F8, s32 *, 0x2A0) = 0xC8;
                func_800371B8_37DB8();
                func_80038838_39438(1);
                return;
            }
            M2C_FIELD(&D_80161DF8_1629F8, s32 *, 0x29C) = (s32) M2C_FIELD(sp3C, s32 *, 0x68);
            M2C_FIELD(&D_80161DF8_1629F8, s32 *, 0x2A0) = (s32) M2C_FIELD(sp3C, s32 *, 0x64);
            func_80036C70_37870();
            func_80038838_39438(1);
        }
    }
}
