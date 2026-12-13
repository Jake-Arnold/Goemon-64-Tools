typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern void *func_8000D9B0_E5B0(void *, u32, void *, float, float, float, int, int, int, float, float, float, int, int);
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);             /* extern */
M2C_UNK func_801D8604_603084(void *, M2C_UNK *);    /* extern */
M2C_UNK func_801FC74C_6271CC();                     /* extern */
M2C_UNK func_801FC7A4_627224(void *);               /* extern */
M2C_UNK func_801FC988_627408(void *);               /* extern */
extern u8 D_3AE16[];
extern M2C_UNK D_80210300_63AD80;
extern M2C_UNK D_802109A8_63B428;
extern f32 D_80213C5C_63E6DC;
extern void *D_80214600_63F080;
extern u8 func_08000D68_6B8AE8[];
extern M2C_UNK func_801F4B5C_61F5DC;
extern s32 g_system_ptr;

void func_801F4A10_61F490(void *arg0, M2C_UNK arg1) {
    void *model;
    float scale = D_80213C5C_63E6DC;

    model = func_8000D9B0_E5B0(arg0, (u32)(func_08000D68_6B8AE8 + 0xC0) + 0x10000000, &D_80210300_63AD80, 0, -100.0f, -500.0f, 0, 0, 0, scale, scale, scale, 0x4B2, 0);
    M2C_FIELD(model, s8 *, 0x65) = 0;
    M2C_FIELD(D_80214600_63F080, void **, 0x1E0) = model;
    M2C_FIELD(arg0, s16 *, 0x5C) = 0x59;
    M2C_FIELD(arg0, s8 *, 0x30) = 1;
    M2C_FIELD(arg0, s16 *, 0x3C) = 0xC8;
    M2C_FIELD(arg0, s16 *, 0x3E) = 0x1F4;
    M2C_FIELD(arg0, s16 *, 0x40) = 0;
    func_801FC7A4_627224(arg0);
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    M2C_FIELD(arg0, s32 *, 0xCC) = 0;
    if (*(u16 *)(D_3AE16 + g_system_ptr) == 2) {
        M2C_FIELD(arg0, s32 *, 0xD4) = 0;
    } else {
        M2C_FIELD(arg0, s32 *, 0xD4) = 0x64;
    }
    M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    M2C_FIELD(arg0, s32 *, 0xE0) = 0;
    M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    M2C_FIELD(arg0, s32 *, 0xE4) = 0;
    func_801D8604_603084(model, &D_802109A8_63B428);
    func_801FC988_627408(arg0);
    func_801FC74C_6271CC();
    func_80034E8C_35A8C(&func_801F4B5C_61F5DC);
}
