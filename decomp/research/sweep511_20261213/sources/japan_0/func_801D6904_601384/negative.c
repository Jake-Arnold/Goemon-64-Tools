typedef signed char s8;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern void *func_8000D9B0_E5B0(void *, unsigned, void *, float, float, float, int, int, int, float, float, float, int, int);
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);             /* extern */
extern M2C_UNK D_80210300_63AD80;
extern f32 D_80212964_63D3E4;
extern unsigned char func_080003FC_6B14CC[];
extern M2C_UNK func_801D6994_601414;

void func_801D6904_601384(void *arg0, int unused) {
    float scale = 3.0f;
    M2C_FIELD(func_8000D9B0_E5B0(arg0, (unsigned)(func_080003FC_6B14CC + 0x20) + 0x10000000, &D_80210300_63AD80, 0, -400.0f, D_80212964_63D3E4, 0, 0, 0, scale, scale, scale, 0x4b3, 0), s8 *, 0x65) = 0;
    func_80034E8C_35A8C(&func_801D6994_601414);
}
