typedef signed char s8;
typedef signed short s16;
typedef signed int s32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern void * func_8000D9B0_E5B0(void *, unsigned, void *, float, float, float, int, int, int, float, float, float, int, int);
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);             /* extern */
M2C_UNK func_801E9DF4_614874(void *, M2C_UNK);      /* extern */
extern M2C_UNK D_8020FF00_63A980;
extern f32 D_80213440_63DEC0;
extern void *D_80214600_63F080;
extern char func_08000BE4_6B4AE4[];
extern M2C_UNK func_801E9A04_614484;

void func_801E9920_6143A0(void *arg0, M2C_UNK arg1) {
    void *temp_v0;
    void *sp48;
    float scale = D_80213440_63DEC0;

    sp48 = D_80214600_63F080;
    temp_v0 = func_8000D9B0_E5B0(arg0, (unsigned)(func_08000BE4_6B4AE4 + 0x38) + 0x10000000, &D_8020FF00_63A980, 0.0f, -160.0f, -600.0f, 0, 0, 0, scale, scale, scale, 0x4D6, 0);
    M2C_FIELD(temp_v0, s8 *, 0x65) = 0;
    M2C_FIELD(D_80214600_63F080, void **, 0x1E0) = temp_v0;
    M2C_FIELD(sp48, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s8 *, 0x30) = 2;
    M2C_FIELD(arg0, s16 *, 0x3C) = 0xC8;
    M2C_FIELD(arg0, s16 *, 0x3E) = 0x1F4;
    M2C_FIELD(arg0, s16 *, 0x40) = 0;
    func_801E9DF4_614874(temp_v0, 0);
    func_80034E8C_35A8C(&func_801E9A04_614484);
}
