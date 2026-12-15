typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
#define NULL ((u8 *)0)
#define FIELD(p,t,o) (*(t)((u8 *)(p) + (o)))

s32 func_8000DCD0_E8D0(u8 *, s32 *, s32, s32, s32, s32);
s32 func_8000E5C8_F1C8(u16, u16, u16, f32 *, f32 *, f32 *);
s32 func_80034B44_35744();
s32 func_80038838_39438(s32);
s32 func_801D8DE4_603864(u8 *);
u8 *func_801F05B0_61B030(u8 *);
s32 func_801F076C_61B1EC(u8 *);
extern s32 D_8020FCE8_63A768;
extern f64 D_80213880_63E300;
extern f64 D_80213888_63E308;
extern f64 D_80213890_63E310;
extern u8 *D_80214600_63F080;

void func_801F037C_61ADFC(u8 *arg0, u8 *arg1) {
    f32 sp4C;
    f32 sp48;
    f32 sp44;
    s32 reserve[1];
    u8 *temp_v1;
    u8 *earlier;
    u8 *sp34;

    sp34 = D_80214600_63F080 + 0x140;
    earlier = FIELD(D_80214600_63F080, u8 **, 0x1D8);
    if (FIELD(earlier, s32 *, 0xD8) != 2) {
        func_80034B44_35744();
        return;
    }
    temp_v1 = FIELD(arg0, u8 **, 0x90);
    sp4C = (f32) ((f64) FIELD(temp_v1, f32 *, 0x1C) * D_80213880_63E300);
    sp48 = (f32) ((f64) FIELD(temp_v1, f32 *, 0x20) * D_80213888_63E308);
    sp44 = (f32) ((f64) FIELD(temp_v1, f32 *, 0x24) * D_80213890_63E310);
    func_8000E5C8_F1C8(FIELD(temp_v1, u16 *, 0x14), FIELD(temp_v1, u16 *, 0x16), FIELD(temp_v1, u16 *, 0x18), &sp4C, &sp48, &sp44);
    FIELD(arg1, f32 *, 8) = (f32) (FIELD(temp_v1, f32 *, 8) + sp4C);
    FIELD(arg1, f32 *, 0xC) = (f32) (FIELD(temp_v1, f32 *, 0xC) + sp48);
    FIELD(arg1, f32 *, 0x10) = (f32) (FIELD(temp_v1, f32 *, 0x10) + sp44);
    FIELD(arg1, u16 *, 0x14) = (u16) FIELD(temp_v1, u16 *, 0x14);
    FIELD(arg1, u16 *, 0x16) = (u16) FIELD(temp_v1, u16 *, 0x16);
    FIELD(arg1, u16 *, 0x18) = (u16) FIELD(temp_v1, u16 *, 0x18);
    FIELD(arg0, s32 *, 0x94) += 5;
    if (FIELD(arg0, s32 *, 0x94) >= 0xB4) {
        FIELD(arg0, s32 *, 0x94) = 0xB4;
    }
    FIELD(arg0, s32 *, 0x98) += 6;
    if (FIELD(arg0, s32 *, 0x98) >= 0xFF) {
        FIELD(arg0, s32 *, 0x98) = 0xFF;
    }
    FIELD(arg1, s32 *, 0x30) = (s32) (func_8000DCD0_E8D0(arg0, &D_8020FCE8_63A768, FIELD(arg0, s32 *, 0x98), 0, 0, FIELD(arg0, s32 *, 0x94)) | 0x40000000 | 0x20000000);
    if ((FIELD(arg0, s32 *, 0x98) == 0xFF) && (FIELD(arg0, u8 *, 0x30) != 0)) {
        if (--FIELD(arg0, s32 *, 0x7C) == 0) {
            FIELD(arg0, s32 *, 0x7C) = 0x10;
            func_801F05B0_61B030(arg0);
        }
    }
    if (FIELD(arg0, s32 *, 0x34) != 0) {
        if ((FIELD(D_80214600_63F080, s32 *, 0x1CC) == FIELD(arg0, s32 *, 0x34)) && (FIELD(sp34, u8 *, 0xE) == 0) && (FIELD(D_80214600_63F080, u8 *, 0x2C5) == 0)) {
            FIELD(arg0, u8 *, 0x30) = 0U;
            FIELD(arg1, s8 *, 0x64) = 1;
            func_80038838_39438(0x124);
            func_801F076C_61B1EC(arg0);
        }
        func_801D8DE4_603864(arg0);
    }
}
