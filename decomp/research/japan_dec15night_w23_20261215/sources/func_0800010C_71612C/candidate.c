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
extern M2C_UNK  func_80012090_12C90(s32, M2C_UNK);
#define func_80012090_12C90 ((M2C_UNK  (*)(s32, M2C_UNK))func_80012090_12C90)
extern M2C_UNK  func_80012348_12F48(s32, M2C_UNK, M2C_UNK, M2C_UNK);
#define func_80012348_12F48 ((M2C_UNK  (*)(s32, M2C_UNK, M2C_UNK, M2C_UNK))func_80012348_12F48)
extern M2C_UNK  func_800123A8_12FA8(s32, M2C_UNK, M2C_UNK, M2C_UNK);
#define func_800123A8_12FA8 ((M2C_UNK  (*)(s32, M2C_UNK, M2C_UNK, M2C_UNK))func_800123A8_12FA8)
extern M2C_UNK  func_80012408_13008(s32, s32);
#define func_80012408_13008 ((M2C_UNK  (*)(s32, s32))func_80012408_13008)
extern s32  func_800124D0_130D0(u8 *, M2C_UNK);
#define func_800124D0_130D0 ((s32  (*)(u8 *, M2C_UNK))func_800124D0_130D0)
extern s32  func_80013D54_14954(M2C_UNK);
#define func_80013D54_14954 ((s32  (*)(M2C_UNK))func_80013D54_14954)
extern M2C_UNK  func_80034E8C_35A8C(M2C_UNK *);
#define func_80034E8C_35A8C ((M2C_UNK  (*)(M2C_UNK *))func_80034E8C_35A8C)
extern M2C_UNK  func_802014D0_5BD4A0();
#define func_802014D0_5BD4A0 ((M2C_UNK  (*)())func_802014D0_5BD4A0)
extern u8 * func_80225180_5E0710(u8 *, M2C_UNK *, M2C_UNK, M2C_UNK, f32, s32);
#define func_80225180_5E0710 ((u8 * (*)(u8 *, M2C_UNK *, M2C_UNK, M2C_UNK, f32, s32))func_80225180_5E0710)
extern void func_80226CE0_5E2270();
#define func_80226CE0_5E2270 ((void (*)())func_80226CE0_5E2270)
extern u8 *D_80201514_5BD4E4;
extern u8 *D_80201538_5BD508;
extern M2C_UNK func_080002B0_7162D0;
extern M2C_UNK func_080011CC_7171EC;

void func_0800010C_71612C(u8 *arg0, M2C_UNK arg1) {
    s32 temp_v0_2;
    u8 *temp_s0;
    u8 *temp_v0;

    temp_v0 = func_80225180_5E0710(arg0, &func_080011CC_7171EC, 0x40000000, 0x42B00000, -9.0f, 0x200);
    temp_s0 = (u8 *)(((u32)arg0 + 0xD0) | 0U);
    M2C_FIELD(temp_s0, u8 **, 0x14) = temp_v0;
    if (M2C_FIELD(temp_s0, u8 **, 0x14) != 0) {
        M2C_FIELD(M2C_FIELD(temp_s0, u8 **, 0x14), s16 *, 0x28) = 0x37;
        M2C_FIELD(M2C_FIELD(temp_s0, u8 **, 0x14), s32 *, 0x2C) = func_80013D54_14954(0x37);
    }
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x84), f32 *, 8) = 13.0f;
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x84), f32 *, 0xC) = 0.0f;
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x84), f32 *, 0x10) = -25.0f;
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x84), s16 *, 0x16) = 0x200;
    M2C_FIELD(D_80201514_5BD4E4, s16 *, 0x94) = 0x200;
    func_80226CE0_5E2270();
    M2C_FIELD(D_80201538_5BD508, s8 *, 0x64) = 1;
    M2C_FIELD(temp_s0, s32 *, 8) = (s32) (M2C_FIELD(D_80201538_5BD508, s32 *, 0x2C) & 0x8FFFFFFE);
    temp_v0_2 = func_800124D0_130D0(arg0, 0);
    M2C_FIELD(temp_s0, s32 *, 4) = temp_v0_2;
    func_80012408_13008(temp_v0_2, M2C_FIELD(temp_s0, s32 *, 8));
    func_80012090_12C90(M2C_FIELD(temp_s0, s32 *, 4), 0x1840);
    func_80012348_12F48(M2C_FIELD(temp_s0, s32 *, 4), 0x42A00000, 0x42E40000, 0xC1000000);
    func_800123A8_12FA8(M2C_FIELD(temp_s0, s32 *, 4), 0x42340000, 0x42960000, 0xC2240000);
    func_802014D0_5BD4A0();
    M2C_FIELD(arg0, s16 *, 0x8A) = 0;
    func_80034E8C_35A8C(&func_080002B0_7162D0);
}
