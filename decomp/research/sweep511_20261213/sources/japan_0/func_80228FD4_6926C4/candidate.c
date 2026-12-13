typedef signed char s8;
typedef signed int s32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern void *func_8000D9B0_E5B0(void *, unsigned, void *, float, float, float, int, int, int, float, float, float, int, int);
extern void func_800112EC_11EEC(void *);                   /* extern */
extern void func_80011494_12094(void *, float, float, float);
extern void func_800114F4_120F4(void *, M2C_UNK);          /* extern */
extern void *func_80034A78_35678(void *, void *, int);
extern M2C_UNK D_80073400_74000;
extern f32 D_8022FEA8_699598;
extern unsigned char func_08002218_6C63D8[];
extern M2C_UNK func_80228AF0_6921E0;

void *func_80228FD4_6926C4(void *parent, float arg1, float arg2, float arg3) {
    void *temp_v0;
    float scale;
    void *temp_v1;

    temp_v0 = func_80034A78_35678(parent, &func_80228AF0_6921E0, 0);
    if (temp_v0 == 0) {
        return 0;
    }
    temp_v1 = (unsigned char *)temp_v0 + 0x5C;
    func_800114F4_120F4(temp_v0, 0);
    func_80011494_12094(temp_v0, arg1, arg2, arg3);
    func_800112EC_11EEC(temp_v0);
    scale = D_8022FEA8_699598;
    M2C_FIELD(temp_v1, void **, 0x5C) = func_8000D9B0_E5B0(temp_v0, (unsigned)(func_08002218_6C63D8 + 0x88) + 0x40000000, &D_80073400_74000, M2C_FIELD(temp_v1, f32 *, 0x1C), M2C_FIELD(temp_v1, f32 *, 0x20), M2C_FIELD(temp_v1, f32 *, 0x24), 0, 0, 0, scale, scale, scale, 0x4E2, 0);
    return temp_v0;
}
