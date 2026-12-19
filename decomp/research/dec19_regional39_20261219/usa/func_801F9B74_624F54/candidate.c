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
M2C_UNK func_80034ED4_35AD4();
M2C_UNK func_8003522C_35E2C(s32, Callback);
void func_801D15BC_5FC99C(M2C_UNK, M2C_UNK, M2C_UNK, s32, s32);
s32 func_801D4D0C_6000EC(f32, f32, f32, f32);
M2C_UNK func_801D4EB8_600298(f32, f32, f32, f32);
s32 func_801D5064_600444(f32, M2C_UNK, M2C_UNK);
extern u8 *D_8020EED0_63A2B0;
extern u8 *D_8020EF30_63A310;
extern void func_801EF84C_61AC2C();

void func_801F9B74_624F54(u8 *arg0, M2C_UNK arg1) {
    u8 *temp_t0 = D_8020EED0_63A2B0 + 0xA0;
    M2C_FIELD(arg0, s32 *, 0x7C)--;
    if (M2C_FIELD(arg0, s32 *, 0x7C) < 0x50) {
        if (M2C_FIELD(arg0, s32 *, 0x80) != 0) {
            M2C_FIELD(arg0, s32 *, 0x80)--;
            func_801D15BC_5FC99C(0xFF, 0xFF, 0xFF, (M2C_FIELD(arg0, s32 *, 0x80) * 3) & 0xFFFF, 4);
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x7C) <= 0) {
        func_801D4EB8_600298(0.5f, 0.0f, 0.0f, M2C_FIELD(temp_t0, f32 *, 0x14));
        if ((func_801D4D0C_6000EC(5.0f, 0.0f, 0.0f, 0.0f) != 0) && (func_801D5064_600444(2.0f, 0xE, 0xE0) != 0)) {
            M2C_FIELD(D_8020EED0_63A2B0, s8 *, 0x2C1) = 0;
            M2C_FIELD(D_8020EED0_63A2B0, s8 *, 0x2C2) = 0;
            M2C_FIELD(D_8020EED0_63A2B0, s8 *, 0x2C3) = 0;
            M2C_FIELD(D_8020EF30_63A310, s8 *, 0xC) = 0;
            func_8003522C_35E2C(M2C_FIELD(D_8020EED0_63A2B0, s32 *, 0x1D8), &func_801EF84C_61AC2C);
            func_80034ED4_35AD4();
        }
    }
}
