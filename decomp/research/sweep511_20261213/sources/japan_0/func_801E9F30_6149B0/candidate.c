typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef signed int s32;
typedef unsigned int u32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern void *func_8000D9B0_E5B0(void *, u32, void *, float, float, float, int, int, int, float, float, float, int, int);
M2C_UNK func_80034A48_35648(M2C_UNK *, M2C_UNK);    /* extern */
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);             /* extern */
M2C_UNK func_801D8604_603084(void *, M2C_UNK *);    /* extern */
M2C_UNK func_801D89F4_603474(void *, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK D_8020FF00_63A980;
extern M2C_UNK D_802107C4_63B244;
extern M2C_UNK D_802108A0_63B320;
extern f32 D_80213638_63E0B8;
extern void *D_80214600_63F080;
extern u8 func_08000EB8_6B4DB8[];
extern M2C_UNK func_801EA06C_614AEC;
extern M2C_UNK func_801F2660_61D0E0;

void func_801E9F30_6149B0(void *arg0, M2C_UNK arg1) {
    void *model;
    float scale = D_80213638_63E0B8;

    model = func_8000D9B0_E5B0(arg0, (u32)(func_08000EB8_6B4DB8 + 0x34) + 0x10000000, &D_8020FF00_63A980, 0, 100.0f, -500.0f, 0, 0, 0, scale, scale, scale, 0x4B0, 0);
    M2C_FIELD(model, s8 *, 0x65) = 0;
    M2C_FIELD(D_80214600_63F080, void **, 0x1E0) = model;
    M2C_FIELD(arg0, s16 *, 0x5C) = 0x50;
    M2C_FIELD(arg0, s8 *, 0x30) = 1;
    M2C_FIELD(arg0, s16 *, 0x3C) = 0xC8;
    M2C_FIELD(arg0, s16 *, 0x3E) = 0x1F4;
    M2C_FIELD(arg0, s16 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    M2C_FIELD(arg0, s32 *, 0xCC) = 0;
    M2C_FIELD(arg0, s32 *, 0xD4) = 0x64;
    M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    M2C_FIELD(arg0, s32 *, 0xE0) = 0;
    M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    M2C_FIELD(arg0, s32 *, 0xE4) = 0;
    func_801D8604_603084(model, &D_802108A0_63B320);
    func_801D89F4_603474(model, &D_802107C4_63B244, 0);
    M2C_FIELD(arg0, s32 *, 0xB0) = 1;
    func_80034A48_35648(&func_801F2660_61D0E0, 0);
    func_80034E8C_35A8C(&func_801EA06C_614AEC);
}
