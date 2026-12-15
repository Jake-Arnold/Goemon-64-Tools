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

s32 func_80034E8C_35A8C(void (*)(void));
s32 func_80037890_38490(s32, s32, s32);
s32 func_8003790C_3850C(s32, s32);
s32 func_80038838_39438(s32);
s32 func_801E57A8_610228(u8 *, f32, u8, u8, f32, f32, f32, f32);
u8 *func_801E608C_610B0C(s32, f32, s32, f32);
extern f32 D_80213958_63E3D8;
extern f32 D_8021395C_63E3DC;
extern f64 D_80213960_63E3E0;
extern f32 D_80213968_63E3E8;
extern f64 D_80213970_63E3F0;
extern f32 D_80213978_63E3F8;
extern f64 D_80213980_63E400;
extern f32 D_80213988_63E408;
extern f64 D_80213990_63E410;
extern f32 D_80213998_63E418;
extern f32 D_8021399C_63E41C;
extern f64 D_802139A0_63E420;
extern f32 D_802139A8_63E428;
extern f64 D_802139B0_63E430;
extern f32 D_802139B8_63E438;
extern f64 D_802139C0_63E440;
extern f32 D_802139C8_63E448;
extern f64 D_802139D0_63E450;
extern u8 *D_80214600_63F080;
extern void func_801F3A84_61E504(void);

void func_801F35C8_61E048(u8 *arg0, s32 arg1) {
    u8 *temp_s1;

    temp_s1 = FIELD(FIELD(D_80214600_63F080, u8 **, 0x1D8), u8 **, 0x18);
    FIELD(arg0, s32 *, 0x7C)--;
    if (FIELD(arg0, s32 *, 0x7C) < -0x64) {
        FIELD(arg0, s32 *, 0x7C) = -0x64;
    }
    if (FIELD(arg0, s32 *, 0x7C) == 5) {
        func_8003790C_3850C(0, 0x28);
        func_80037890_38490(0, 1, 0x33333333);
    }
    if (FIELD(arg0, s32 *, 0x7C) == 0xA) {
        func_801E57A8_610228(arg0, 2.3f, 0x17, 6, D_80213958_63E3D8, FIELD(temp_s1, f32 *, 8) - 30.0f, -70.0f, FIELD(temp_s1, f32 *, 0x10));
    }
    if (FIELD(arg0, s32 *, 0x7C) == 9) {
        func_801E57A8_610228(arg0, 2.1f, 0x17, 6, D_8021395C_63E3DC, FIELD(temp_s1, f32 *, 8) - 30.0f, -70.0f, (f32) ((f64) FIELD(temp_s1, f32 *, 0x10) + D_80213960_63E3E0));
    }
    if (FIELD(arg0, s32 *, 0x7C) == 8) {
        func_801E57A8_610228(arg0, 1.5f, 0x17, 6, D_80213968_63E3E8, FIELD(temp_s1, f32 *, 8) - 30.0f, -70.0f, (f32) ((f64) FIELD(temp_s1, f32 *, 0x10) + D_80213970_63E3F0));
    }
    if (FIELD(arg0, s32 *, 0x7C) == 7) {
        func_801E57A8_610228(arg0, 1.8f, 0x17, 6, D_80213978_63E3F8, FIELD(temp_s1, f32 *, 8) - 30.0f, -70.0f, (f32) ((f64) FIELD(temp_s1, f32 *, 0x10) - D_80213980_63E400));
    }
    if (FIELD(arg0, s32 *, 0x7C) == 6) {
        func_801E57A8_610228(arg0, 2.0f, 0x17, 6, D_80213988_63E408, FIELD(temp_s1, f32 *, 8) - 30.0f, -70.0f, (f32) ((f64) FIELD(temp_s1, f32 *, 0x10) - D_80213990_63E410));
    }
    if (FIELD(arg0, s32 *, 0x7C) == 5) {
        func_801E57A8_610228(arg0, 2.0f, 0x17, 6, D_80213998_63E418, FIELD(temp_s1, f32 *, 8), -70.0f, FIELD(temp_s1, f32 *, 0x10));
    }
    if (FIELD(arg0, s32 *, 0x7C) == 4) {
        func_801E57A8_610228(arg0, 1.6f, 0x17, 6, D_8021399C_63E41C, FIELD(temp_s1, f32 *, 8), -70.0f, (f32) ((f64) FIELD(temp_s1, f32 *, 0x10) + D_802139A0_63E420));
    }
    if (FIELD(arg0, s32 *, 0x7C) == 3) {
        func_801E57A8_610228(arg0, 1.5f, 0x17, 6, D_802139A8_63E428, FIELD(temp_s1, f32 *, 8), -70.0f, (f32) ((f64) FIELD(temp_s1, f32 *, 0x10) + D_802139B0_63E430));
    }
    if (FIELD(arg0, s32 *, 0x7C) == 2) {
        func_801E57A8_610228(arg0, 1.9f, 0x17, 6, D_802139B8_63E438, FIELD(temp_s1, f32 *, 8), -70.0f, (f32) ((f64) FIELD(temp_s1, f32 *, 0x10) - D_802139C0_63E440));
    }
    if (FIELD(arg0, s32 *, 0x7C) == 1) {
        func_801E57A8_610228(arg0, 1.8f, 0x17, 6, D_802139C8_63E448, FIELD(temp_s1, f32 *, 8), -70.0f, (f32) ((f64) FIELD(temp_s1, f32 *, 0x10) - D_802139D0_63E450));
    }
    if (FIELD(arg0, s32 *, 0x7C) == -0x1E) {
        func_80038838_39438(0x10A);
        func_8003790C_3850C(0, 0x3E8);
        func_80037890_38490(0, 1, -1);
        FIELD(arg0, s32 *, 0x90) = (s32) FIELD(func_801E608C_610B0C(0, FIELD(temp_s1, f32 *, 8), 0xC2B40000, FIELD(temp_s1, f32 *, 0x10) + 75.0f), s32 *, 0x18);
        FIELD(arg0, f32 *, 0x94) = 0.0f;
        func_80034E8C_35A8C(&func_801F3A84_61E504);
    }
}
