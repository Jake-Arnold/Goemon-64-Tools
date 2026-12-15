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
#define FIELD(p,T,off) (*(T)((u8 *)(p) + (off)))
extern char _nsqrtf[];
#define _nsqrtf ((f32(*)(f32))_nsqrtf)
extern f32 func_80003D40_4940(u16);
#define func_80003D40_4940 ((f32 (*)(u16))&func_80003D40_4940)
extern f32 func_80003DD0_49D0(u16);
#define func_80003DD0_49D0 ((f32 (*)(u16))&func_80003DD0_49D0)
extern int func_80012030_12C30();
#define func_80012030_12C30 ((int (*)())&func_80012030_12C30)
extern void func_800120A8_12CA8(s32,f32,f32,f32);
#define func_800120A8_12CA8 ((void (*)(s32,f32,f32,f32))&func_800120A8_12CA8)
extern void func_800121B8_12DB8(s32,f32,f32,f32);
#define func_800121B8_12DB8 ((void (*)(s32,f32,f32,f32))&func_800121B8_12DB8)
extern int func_8001238C_12F8C();
#define func_8001238C_12F8C ((int (*)())&func_8001238C_12F8C)
extern int func_80012490_13090();
#define func_80012490_13090 ((int (*)())&func_80012490_13090)
extern u8 * func_800124C8_130C8();
#define func_800124C8_130C8 ((u8 *(*)())&func_800124C8_130C8)
extern void func_80012F70_13B70(s32,f32,f32,f32);
#define func_80012F70_13B70 ((void (*)(s32,f32,f32,f32))&func_80012F70_13B70)
extern s32 func_80023D9C_2499C();
#define func_80023D9C_2499C ((s32 (*)())&func_80023D9C_2499C)
extern int func_80033510_34110();
#define func_80033510_34110 ((int (*)())&func_80033510_34110)
extern int func_80034E8C_35A8C();
#define func_80034E8C_35A8C ((int (*)())&func_80034E8C_35A8C)
extern int func_80226CE0_5E2270();
#define func_80226CE0_5E2270 ((int (*)())&func_80226CE0_5E2270)
extern int D_80162420_163020;
extern u8 *D_80201538_5BD508;
extern int func_0800659C_6D321C;

void func_08006320_6D2FA0(u8 *arg0, int arg1) {
    u8 temp_v0;
    u8 *temp_v0_2;
    f32 sp4C;
    int sp48;
    f32 sp44;
    f32 sp40;
    f32 sp3C;
    f32 sp38;

    func_80226CE0_5E2270();
    func_80012030_12C30(FIELD(arg0, s32 *, 0xE4), 0x42200000);
    if (arg0) { }
    func_800120A8_12CA8(FIELD(arg0, s32 *, 0xE4), FIELD(&D_80162420_163020, f32 *, 0x140) + (func_80003D40_4940((FIELD(&D_80162420_163020, u16 *, 0x14C) + 0x40) & 0x3FF) * 100.0f), 310.0f, FIELD(&D_80162420_163020, f32 *, 0x148) + (func_80003DD0_49D0((FIELD(&D_80162420_163020, u16 *, 0x14C) + 0x40) & 0x3FF) * 100.0f));
    func_800121B8_12DB8(FIELD(arg0, s32 *, 0xE4), FIELD(&D_80162420_163020, f32 *, 0x140) + (func_80003D40_4940(FIELD(&D_80162420_163020, u16 *, 0x14C)) * 10.0f), 355.0f, FIELD(&D_80162420_163020, f32 *, 0x148) + (func_80003DD0_49D0(FIELD(&D_80162420_163020, u16 *, 0x14C)) * 10.0f));
    func_80012490_13090(FIELD(arg0, s32 *, 0xE4), FIELD(D_80201538_5BD508, s32 *, 0x2C) & 0x8FFFFFFE);
    func_8001238C_12F8C(FIELD(arg0, s32 *, 0xE4), &sp4C, &sp48, &sp44);
    sp40 = sp4C - FIELD(&D_80162420_163020, f32 *, 0x140);
    sp38 = sp44 - FIELD(&D_80162420_163020, f32 *, 0x148);
    sp3C = _nsqrtf((sp40 * sp40) + (sp38 * sp38));
    func_80033510_34110(0, 0x50, 0, &sp40, &sp3C, &sp38);
    func_80012F70_13B70(FIELD(arg0, s32 *, 0xE0), sp40, sp3C, sp38);
    temp_v0 = FIELD(arg0, u8 *, 0xD7);
    if ((s32) temp_v0 < 0x36) {
        FIELD(arg0, u8 *, 0xD7) = (u8) (temp_v0 + 3);
        temp_v0_2 = func_800124C8_130C8(FIELD(arg0, s32 *, 0xE4));
        FIELD(temp_v0_2, s16 *, 0x48) = 0;
        FIELD(temp_v0_2, s16 *, 0x4A) = (s16) FIELD(arg0, u8 *, 0xD7);
        FIELD(temp_v0_2, s16 *, 0x4C) = 0x140;
        FIELD(temp_v0_2, s16 *, 0x4E) = (s16) (0xF0 - FIELD(arg0, u8 *, 0xD7));
    }
    if (func_80023D9C_2499C(0x16B) != 0) {
        func_80034E8C_35A8C(&func_0800659C_6D321C);
    }
}
