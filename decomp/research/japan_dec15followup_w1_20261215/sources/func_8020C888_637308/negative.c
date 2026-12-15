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
s32 func_8000E2A4_EEA4(f32, f32, f32, f32, f32 *, f32 *, f32 *);
f32 func_8000EBB4_F7B4(f32, f32, f32, f32, f32, f32);
s32 func_80034B44_35744();
s32 func_801DB86C_6062EC(void *);
s32 func_8020CC1C_63769C(void *);
s32 func_8020CDC8_637848(void *);
extern f32 D_802145BC_63F03C;

void func_8020C888_637308(u8 *arg0, u8 *arg1) {
    f32 distance;
    f32 sp40;
    f32 sp3C;
    f32 sp38;

    distance = func_8000EBB4_F7B4(FIELD(arg0, f32 *, 0x70), FIELD(arg0, f32 *, 0x74), FIELD(arg0, f32 *, 0x78), 0.0f, 0.0f, 0.0f);
    if ((f64) distance < 6.0) {
        sp40 = FIELD(arg1, f32 *, 8);
        sp3C = FIELD(arg1, f32 *, 0xC);
        sp38 = FIELD(arg1, f32 *, 0x10);
        func_8000E2A4_EEA4(D_802145BC_63F03C, 0.0f, 0.0f, 80.0f, &sp40, &sp3C, &sp38);
        FIELD(arg0, f32 *, 0x70) = (f32) (FIELD(arg0, f32 *, 0x70) + sp40);
        FIELD(arg0, f32 *, 0x74) = (f32) (FIELD(arg0, f32 *, 0x74) + sp3C);
        FIELD(arg0, f32 *, 0x78) = (f32) (FIELD(arg0, f32 *, 0x78) + sp38);
    }
    if (FIELD(arg0, s32 *, 0x7C) < 0x15) {
        func_801DB86C_6062EC(arg0);
    }
    if (FIELD(arg1, f32 *, 0x10) >= 0.0f) {
        func_80034B44_35744();
        return;
    }
    func_8020CDC8_637848(arg0);
    func_8020CC1C_63769C(arg0);
}
