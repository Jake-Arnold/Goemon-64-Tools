typedef signed char s8;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define NULL ((void *)0)

extern void *func_8000DBF0_E7F0(void *, unsigned, void *, float, float, float, int, int, int, float, float, float, int, int);
extern void *func_80034E08_35A08(void *, void *, int);
extern M2C_UNK D_802149C0_69C3C0;
extern f32 D_80215160_69CB60;
extern unsigned char func_08001F90_6B13A0[];
extern M2C_UNK func_80211C30_699630;

void *func_80212038_699A38(void *parent, f32 arg1, f32 arg2, f32 arg3) {
    void *temp_v0;
    float scale;
    void *temp_v1;
    void *model;

    temp_v0 = func_80034E08_35A08(parent, &func_80211C30_699630, 0);
    if (temp_v0 == NULL) {
        return NULL;
    }
    temp_v1 = (unsigned char *)temp_v0 + 0x5C;
    scale = D_80215160_69CB60;
    M2C_FIELD(temp_v1, void **, 0x2C) = func_8000DBF0_E7F0(temp_v0, (unsigned)(func_08001F90_6B13A0) + 0x10000000, &D_802149C0_69C3C0, arg1, arg2, arg3, 0, 0, 0, scale, scale, scale, 0x4e0, 0);
    M2C_FIELD(temp_v1, f32 *, 0xC) = 255.0f;
    model = M2C_FIELD(temp_v0, void **, 0x18);
    M2C_FIELD(model, f32 *, 0x28) = 2.0f;
    return temp_v0;
}
