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
#define NULL 0
#define FIELD(p,T,o) (*(T)((u8 *)(p)+(o)))
s32 func_8000F000_FC00(s32, void *, void *);
s32 func_8000F198_FD98(s32, void *, void *, s32);
s32 func_80034B44_35744();
s32 func_80034E9C_35A9C(void *, void (*)());
s32 func_801D8DEC_60386C();
s32 func_801D8F74_6039F4(void *);
s32 func_801D8FB4_603A34(void *);
s32 func_801E7094_611B14(void *, f32, f32, f32, f32, f32, f32, f32);
extern s32 D_80210598_63B018;
extern s32 D_802105F8_63B078;
extern u8 *D_80214600_63F080;
extern void func_8020C9B8_637438();

void func_8020CDC8_637848(u8 *arg0) {
    s32 temp_v0;
    u8 *temp_s1;
    u8 *sp34;
    s32 temp_v0_2;
    s32 state;

    temp_s1 = FIELD(arg0, u8 **, 0x18);
    sp34 = FIELD(temp_s1, u8 **, 0);
    temp_v0 = func_801D8DEC_60386C(arg0);
    if (temp_v0 != 0) {
        state = func_801D8F74_6039F4(arg0);
        if (state == 0x3E) {
            temp_v0 = 0x64;
        }
        if ((FIELD(arg0, s32 *, 0xD0) -= temp_v0) <= 0) {
            FIELD(arg0, s8 *, 0x30) = 0;
            FIELD(arg0, s32 *, 0x7C) = 0;
            FIELD(temp_s1, s8 *, 0x64) = 1;
            FIELD(sp34, s8 *, 0x64) = 1;
            func_801E7094_611B14(FIELD(D_80214600_63F080, u8 **, 0x1D8), 4.0f, FIELD(temp_s1, f32 *, 8), FIELD(temp_s1, f32 *, 0xC), FIELD(temp_s1, f32 *, 0x10), 0.0f, 0.0f, 0.0f);
            func_80034E9C_35A9C(arg0, &func_8020C9B8_637438);
            func_8000F198_FD98(0x106, D_80214600_63F080 + 0xA0, temp_s1, 0x44BB8000);
            return;
        }
        if (func_801D8F74_6039F4(arg0) == 0x3C) {
            func_8000F000_FC00(0x231, D_80214600_63F080 + 0xA0, temp_s1);
        }
        func_801D8FB4_603A34(arg0);
        FIELD(arg0, s32 *, 0x7C) = 0x28;
    }
    if (FIELD(D_80214600_63F080, u8 *, 0x2C4) == 1U) {
        func_80034B44_35744();
        return;
    }
    temp_v0_2 = FIELD(arg0, s32 *, 0x7C);
    if (temp_v0_2 != 0) {
        if (temp_v0_2 & 2) {
            FIELD(sp34, s32 **, 0x30) = &D_80210598_63B018;
        } else {
            FIELD(sp34, s32 **, 0x30) = &D_802105F8_63B078;
        }
        FIELD(arg0, s32 *, 0x7C) = (s32) (FIELD(arg0, s32 *, 0x7C) - 1);
        return;
    }
    FIELD(sp34, s32 **, 0x30) = &D_80210598_63B018;
}
