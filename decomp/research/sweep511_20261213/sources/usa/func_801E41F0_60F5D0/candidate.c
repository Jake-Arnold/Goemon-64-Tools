typedef signed char s8;
typedef signed short s16;
typedef signed int s32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern void * func_8000DBF0_E7F0(void *, unsigned, void *, float, float, float, int, int, int, float, float, float, int, int);
M2C_UNK func_8003521C_35E1C(M2C_UNK *);             /* extern */
M2C_UNK func_801E46C4_60FAA4(void *, M2C_UNK);      /* extern */
extern M2C_UNK D_8020A7D0_635BB0;
extern f32 D_8020DD10_6390F0;
extern void *D_8020EED0_63A2B0;
extern char func_08000BF8_6B0008[];
extern M2C_UNK func_801E42D4_60F6B4;

void func_801E41F0_60F5D0(void *arg0, M2C_UNK arg1) {
    void *temp_v0;
    void *sp48;
    float scale = D_8020DD10_6390F0;

    sp48 = D_8020EED0_63A2B0;
    temp_v0 = func_8000DBF0_E7F0(arg0, (unsigned)(func_08000BF8_6B0008 + 0x24) + 0x10000000, &D_8020A7D0_635BB0, 0.0f, -160.0f, -600.0f, 0, 0, 0, scale, scale, scale, 0x4D6, 0);
    M2C_FIELD(temp_v0, s8 *, 0x65) = 0;
    M2C_FIELD(D_8020EED0_63A2B0, void **, 0x1E0) = temp_v0;
    M2C_FIELD(sp48, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s8 *, 0x30) = 1;
    M2C_FIELD(arg0, s16 *, 0x3C) = 0xC8;
    M2C_FIELD(arg0, s16 *, 0x3E) = 0x1F4;
    M2C_FIELD(arg0, s16 *, 0x40) = 0;
    func_801E46C4_60FAA4(temp_v0, 0);
    func_8003521C_35E1C(&func_801E42D4_60F6B4);
}
