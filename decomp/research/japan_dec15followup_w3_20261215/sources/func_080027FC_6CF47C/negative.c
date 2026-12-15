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
typedef void (*Callback)();
#define NULL ((void *)0)
#define FIELD(p,T,o) (*(T)((u8 *)(p)+(o)))
extern void func_8000F1E0_FDE0(s32, s32 *, u8 *, s32);
extern s32 func_80013D54_14954(s32);
extern s32 func_80029A88_2A688(f32, f32, f32);
extern void func_80034B44_35744();
extern u8 *func_8021BF18_5D74A8(u8 *, Callback, s32);
extern s32 func_80220874_5DBE04(u8 *, s32, s32, f32);
extern u8 *func_80222B58_5DE0E8(u8 *, Callback, s32, f32, f32, f32, s32);
extern s32 D_802119E0_5CD9B0;
extern void func_08002AE0_6CF760();
extern void func_08002C24_6CF8A4();

void func_080027FC_6CF47C(u8 *arg0, u8 *arg1) {
    u8 *temp_v0;
    u8 *temp_v1;

    FIELD(arg0, s32 *, 0x60) = 0x4006E1;
    temp_v0 = (*func_8021BF18_5D74A8)(arg0, &func_08002AE0_6CF760, 8);
    if (temp_v0 != NULL) {
        FIELD(temp_v0, s16 *, 0x28) = 0x1F;
        FIELD(temp_v0, s32 *, 0x2C) = (*func_80013D54_14954)(0x1F);
        temp_v1 = FIELD(temp_v0, u8 **, 0x18);
        FIELD(temp_v1, f32 *, 8) = (f32) FIELD(arg0, f32 *, 0xD4);
        FIELD(temp_v1, f32 *, 0xC) = (f32) FIELD(arg0, f32 *, 0xEC);
        FIELD(temp_v1, f32 *, 0x10) = (f32) FIELD(arg0, f32 *, 0xE8);
    }
    FIELD(arg0, f32 *, 0xD4) = (f32) FIELD(arg1, f32 *, 8);
    FIELD(arg0, f32 *, 0xEC) = (f32) FIELD(arg1, f32 *, 0xC);
    FIELD(arg0, f32 *, 0xE8) = (f32) FIELD(arg1, f32 *, 0x10);
    if (((*func_80220874_5DBE04)(arg0, FIELD(arg0, s32 *, 0xE0), FIELD(arg0, s32 *, 0xE4), 8.0f) == 0) || ((*func_80029A88_2A688)(FIELD(arg1, f32 *, 8), FIELD(arg1, f32 *, 0xC), FIELD(arg1, f32 *, 0x10)) != 0) || (FIELD(arg0, s32 *, 0x68) & 0x200)) {
        u8 *temp_v0_2;
        (*func_8000F1E0_FDE0)(0x106, &D_802119E0_5CD9B0, arg1, 0x44960000);
        temp_v0_2 = (*func_80222B58_5DE0E8)(arg0, &func_08002C24_6CF8A4, 1, 0.0f, 0.0f, 0.0f, 0);
        if (temp_v0_2 != NULL) {
            FIELD(temp_v0_2, s16 *, 0x28) = 0x1F;
            FIELD(temp_v0_2, s32 *, 0x2C) = (*func_80013D54_14954)(0x1F);
            FIELD(temp_v0_2, s32 *, 0xE8) = (s32) (FIELD(temp_v0_2, s32 *, 0xE8) | 0x80);
        }
        temp_v0_2 = (*func_80222B58_5DE0E8)(arg0, &func_08002C24_6CF8A4, 1, 0.0f, 0.0f, 0.0f, 0);
        if (temp_v0_2 != NULL) {
            FIELD(temp_v0_2, s16 *, 0x28) = 0x1F;
            FIELD(temp_v0_2, s32 *, 0x2C) = (*func_80013D54_14954)(0x1F);
            FIELD(temp_v0_2, s32 *, 0xE8) = (s32) (FIELD(temp_v0_2, s32 *, 0xE8) | 0x100);
        }
        (*func_80034B44_35744)();
    }
}
