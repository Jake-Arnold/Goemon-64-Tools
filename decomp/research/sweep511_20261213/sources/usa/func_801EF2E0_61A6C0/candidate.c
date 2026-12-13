typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern void *func_8000DBF0_E7F0(void *, u32, void *, float, float, float, int, int, int, float, float, float, int, int);
M2C_UNK func_8003521C_35E1C(M2C_UNK *);             /* extern */
M2C_UNK func_801D2EE4_5FE2C4(void *, M2C_UNK *);    /* extern */
M2C_UNK func_801F701C_6223FC();                     /* extern */
M2C_UNK func_801F7074_622454(void *);               /* extern */
M2C_UNK func_801F7258_622638(void *);               /* extern */
extern u8 D_3AE16[];
extern s32 D_8015C5C8_15D1C8;
extern M2C_UNK D_8020ABD0_635FB0;
extern M2C_UNK D_8020B278_636658;
extern f32 D_8020E52C_63990C;
extern void *D_8020EED0_63A2B0;
extern u8 func_08000DCC_6B406C[];
extern M2C_UNK func_801EF42C_61A80C;

void func_801EF2E0_61A6C0(void *arg0, M2C_UNK arg1) {
    void *model;
    float scale = D_8020E52C_63990C;

    model = func_8000DBF0_E7F0(arg0, (u32)(func_08000DCC_6B406C + 0x5C) + 0x10000000, &D_8020ABD0_635FB0, 0, -100.0f, -500.0f, 0, 0, 0, scale, scale, scale, 0x4B2, 0);
    M2C_FIELD(model, s8 *, 0x65) = 0;
    M2C_FIELD(D_8020EED0_63A2B0, void **, 0x1E0) = model;
    M2C_FIELD(arg0, s16 *, 0x5C) = 0x5A;
    M2C_FIELD(arg0, s8 *, 0x30) = 1;
    M2C_FIELD(arg0, s16 *, 0x3C) = 0xC8;
    M2C_FIELD(arg0, s16 *, 0x3E) = 0x1F4;
    M2C_FIELD(arg0, s16 *, 0x40) = 0;
    func_801F7074_622454(arg0);
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    M2C_FIELD(arg0, s32 *, 0xCC) = 0;
    if (*(u16 *)(D_3AE16 + D_8015C5C8_15D1C8) == 2) {
        M2C_FIELD(arg0, s32 *, 0xD4) = 0;
    } else {
        M2C_FIELD(arg0, s32 *, 0xD4) = 0x64;
    }
    M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    M2C_FIELD(arg0, s32 *, 0xE0) = 0;
    M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    M2C_FIELD(arg0, s32 *, 0xE4) = 0;
    func_801D2EE4_5FE2C4(model, &D_8020B278_636658);
    func_801F7258_622638(arg0);
    func_801F701C_6223FC();
    func_8003521C_35E1C(&func_801EF42C_61A80C);
}
