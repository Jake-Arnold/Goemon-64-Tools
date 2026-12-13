typedef signed char s8;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern void *func_8000D9B0_E5B0(void *, unsigned, void *, float, float, float, int, int, int, float, float, float, int, int);
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);             /* extern */
extern M2C_UNK D_80210300_63AD80;
extern f32 D_8021295C_63D3DC;
extern f32 D_80212960_63D3E0;
extern unsigned char func_08002F98_6BAD18[];
extern M2C_UNK func_801D6994_601414;

void func_801D6874_6012F4(void *arg0, int unused) {
    float scale = D_8021295C_63D3DC;
    M2C_FIELD(func_8000D9B0_E5B0(arg0, (unsigned)(func_08002F98_6BAD18 + 0x28) + 0x40000000, &D_80210300_63AD80, 0, -400.0f, D_80212960_63D3E0, 0, 0, 0, scale, scale, scale, 0x4b3, 0), s8 *, 0x65) = 0;
    func_80034E8C_35A8C(&func_801D6994_601414);
}
