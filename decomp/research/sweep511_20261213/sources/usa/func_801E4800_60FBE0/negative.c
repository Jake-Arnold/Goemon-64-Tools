typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef signed int s32;
typedef unsigned int u32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern void *func_8000DBF0_E7F0(void *, u32, void *, float, float, float, int, int, int, float, float, float, int, int);
M2C_UNK func_80034DD8_359D8(M2C_UNK *, M2C_UNK);    /* extern */
M2C_UNK func_8003521C_35E1C(M2C_UNK *);             /* extern */
M2C_UNK func_801D2EE4_5FE2C4(void *, M2C_UNK *);    /* extern */
M2C_UNK func_801D32D4_5FE6B4(void *, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK D_8020A7D0_635BB0;
extern M2C_UNK D_8020B094_636474;
extern M2C_UNK D_8020B170_636550;
extern f32 D_8020DF08_6392E8;
extern void *D_8020EED0_63A2B0;
extern u8 func_08000ECC_6B02DC[];
extern M2C_UNK func_801E493C_60FD1C;
extern M2C_UNK func_801ECF30_618310;

void func_801E4800_60FBE0(void *arg0, M2C_UNK arg1) {
    void *model;
    float scale = D_8020DF08_6392E8;

    model = func_8000DBF0_E7F0(arg0, (u32)(func_08000ECC_6B02DC + 0x20) + 0x10000000, &D_8020A7D0_635BB0, 0, 100.0f, -500.0f, 0, 0, 0, scale, scale, scale, 0x4B0, 0);
    M2C_FIELD(model, s8 *, 0x65) = 0;
    M2C_FIELD(D_8020EED0_63A2B0, void **, 0x1E0) = model;
    M2C_FIELD(arg0, s16 *, 0x5C) = 0x4f;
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
    func_801D2EE4_5FE2C4(model, &D_8020B170_636550);
    func_801D32D4_5FE6B4(model, &D_8020B094_636474, 0);
    M2C_FIELD(arg0, s32 *, 0xB0) = 1;
    func_80034DD8_359D8(&func_801ECF30_618310, 0);
    func_8003521C_35E1C(&func_801E493C_60FD1C);
}
