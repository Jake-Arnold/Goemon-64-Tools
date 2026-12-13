typedef signed char s8;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define NULL ((void *)0)

extern void *func_8000D9B0_E5B0(void *, unsigned, void *, float, float, float, int, int, int, float, float, float, int, int);
extern void func_80034E8C_35A8C(M2C_UNK *);             /* extern */
extern void func_801D8604_603084(void *, M2C_UNK *);    /* extern */
extern M2C_UNK D_8020FF00_63A980;
extern M2C_UNK D_80211010_63BA90;
extern f32 D_802145E0_63F060;
extern f32 D_802145E4_63F064;
extern unsigned char func_0800421C_6C83DC[];
extern M2C_UNK func_8020EEB8_639938;

void func_8020EDE8_639868(void *arg0, M2C_UNK arg1) {
    void *temp_v0;
    float scale = D_802145E0_63F060;

    temp_v0 = func_8000D9B0_E5B0(arg0, (unsigned)(func_0800421C_6C83DC + 0x84) + 0x10000000, &D_8020FF00_63A980, 0, -71.0f, -460.0f, 0, 0x200, 0, scale, scale, scale, 0x4BC, 0);
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, s8 *, 5) = 5;
        func_80034E8C_35A8C(&func_8020EEB8_639938);
        M2C_FIELD(arg0, f32 *, 0x74) = (f32) D_802145E4_63F064;
        M2C_FIELD(arg0, f32 *, 0x78) = -0.5f;
        func_801D8604_603084(temp_v0, &D_80211010_63BA90);
    }
}
